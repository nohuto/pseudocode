/*
 * XREFs of MiModwriterConfirmMdl
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFindPageFileWriteCluster
 *     MiInvalidatePageFileBitmapsCache
 *     MiSetPageFileAllocationBits
 *     MiUpdatePagefilePeakUsage
 */

void __fastcall MiModwriterConfirmMdl(__int64 a1)
{
  __int64 v1; // rbp
  ULONG v3; // ebx
  __int64 v4; // rdi
  LONG *v5; // r15
  KIRQL v6; // r13
  __int64 v7; // r12
  _QWORD *v8; // rbp
  ULONG v9; // r14d
  unsigned int v10; // r10d
  _QWORD *v11; // r15
  unsigned int v12; // eax
  ULONG v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 4);
  v13 = v3;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (LONG *)(v4 + 200);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 200));
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    MiFindPageFileWriteCluster(v4, &v13, (_DWORD *)(a1 + 8), 1);
    LODWORD(v7) = *(_DWORD *)(a1 + 8);
    v3 = v13;
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 12);
    MiSetPageFileAllocationBits(v4, v3, *(_DWORD *)(a1 + 12));
    v8 = (_QWORD *)(v1 + 152);
    if ( v8 < &v8[v7] )
    {
      v9 = v3;
      v10 = -1;
      v11 = &v8[v7];
      do
      {
        if ( *v8 != qword_140E363F8 || _bittest64(*(const signed __int64 **)(*(_QWORD *)(v4 + 80) + 32LL), v9) )
        {
          if ( v10 != -1 )
          {
            MiInvalidatePageFileBitmapsCache(v4, v10, v9 - v10, 0LL);
            v10 = -1;
          }
        }
        else
        {
          v12 = v9;
          if ( v10 != -1 )
          {
            v12 = v10;
          }
          v10 = v12;
        }
        ++v9;
        ++v8;
      }
      while ( v8 < v11 );
      v5 = (LONG *)(v4 + 200);
    }
  }
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    *(_DWORD *)(v4 + 104) = v7 + *(_DWORD *)(v4 + 104) - (*(_DWORD *)(v4 + 104) >> 2);
  }
  MiUpdatePagefilePeakUsage(v4);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
  *(_DWORD *)(a1 + 4) = v3;
}
