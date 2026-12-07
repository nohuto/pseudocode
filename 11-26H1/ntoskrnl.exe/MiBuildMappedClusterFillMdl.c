/*
 * XREFs of MiBuildMappedClusterFillMdl
 * Callers:
 *     MiBuildMappedCluster
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiMapPageInHyperSpaceWorker
 *     MiPteContentsOkToMappedWrite
 *     MiReferencePageForModifiedWrite
 *     MiReleaseMappedPages
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiBuildMappedClusterFillMdl(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 *v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // r9
  unsigned __int64 *v8; // r12
  __int64 v9; // rbx
  unsigned __int64 v10; // r13
  __int64 v11; // rsi
  _QWORD *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int16 v18; // [rsp+60h] [rbp+8h]
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = a1[1];
  v5 = (__int64 *)(a1[2] + (a1[9] & 0xFFF));
  v6 = a1[9];
  v7 = *(unsigned __int16 *)*a1;
  v18 = *(_WORD *)*a1;
  v8 = (unsigned __int64 *)(v4 + 48);
  *((_DWORD *)a1 + 22) = 1;
  while ( v6 <= a1[10] )
  {
    if ( v6 == a1[6] )
    {
      *v8 = a1[5];
LABEL_18:
      ++v8;
      *(_DWORD *)(v4 + 40) += 4096;
      goto LABEL_19;
    }
    if ( *((_DWORD *)a1 + 22) == 3 && (__int64)v8 - v4 - 48 >= 128 )
    {
      break;
    }
    v9 = *v5;
    if ( !MiPteContentsOkToMappedWrite(*v5, v7) )
    {
      break;
    }
    v10 = ((v9 & (unsigned __int64)qword_140E2DB08) >> 12) & 0xFFFFFFFFFFLL;
    v11 = 48 * v10 - 0x220000000000LL;
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    if ( v9 == *v5 )
    {
      if ( !MiPteContentsOkToMappedWrite(v9, v18) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        break;
      }
      v12 = (_QWORD *)((((a1[2] & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v13 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v12++ = 0LL;
        --v13;
      }
      while ( v13 );
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
      }
      __writecr8(2uLL);
      v14 = MiReferencePageForModifiedWrite(48 * v10 - 0x220000000000LL, 0);
      v15 = a1[4];
      *((_DWORD *)a1 + 22) = v14;
      v16 = MiMapPageInHyperSpaceWorker(v15, 0LL, 0x80000000);
      a1[2] = v16;
      v5 = (__int64 *)(v16 + ((unsigned __int16)v5 & 0xFFF));
      LODWORD(v16) = *((_DWORD *)a1 + 22);
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !(_DWORD)v16 )
      {
        break;
      }
      v7 = v18;
      *v8 = v10;
      goto LABEL_18;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v7 = v18;
    --v5;
    v6 -= 8LL;
LABEL_19:
    v6 += 8LL;
    ++v5;
  }
  v17 = a1[2];
  if ( v17 )
  {
    MiUnmapPageInHyperSpaceWorker(v17, *((_BYTE *)a1 + 24), 0x80000000);
    a1[2] = 0LL;
  }
  if ( v6 < a1[6] )
  {
    MiReleaseMappedPages(*a1, v4, a3, v7);
    *(_DWORD *)(v4 + 40) = 0;
  }
}
