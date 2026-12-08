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

void __fastcall MiBuildMappedClusterFillMdl(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 *v3; // r14
  unsigned __int64 v4; // r15
  __int16 v5; // r9
  unsigned __int64 *v6; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  __int64 v9; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int16 v16; // [rsp+60h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1[1];
  v3 = (__int64 *)(a1[2] + (a1[9] & 0xFFF));
  v4 = a1[9];
  v5 = *(_WORD *)*a1;
  v16 = v5;
  v6 = (unsigned __int64 *)(v2 + 48);
  *((_DWORD *)a1 + 22) = 1;
  while ( v4 <= a1[10] )
  {
    if ( v4 == a1[6] )
    {
      *v6 = a1[5];
LABEL_18:
      ++v6;
      *(_DWORD *)(v2 + 40) += 4096;
      goto LABEL_19;
    }
    if ( *((_DWORD *)a1 + 22) == 3 && (__int64)v6 - v2 - 48 >= 128 )
    {
      break;
    }
    v7 = *v3;
    if ( !MiPteContentsOkToMappedWrite(*v3, v5) )
    {
      break;
    }
    v8 = ((v7 & (unsigned __int64)qword_140E2DB08) >> 12) & 0xFFFFFFFFFFLL;
    v9 = 48 * v8 - 0x220000000000LL;
    v17.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    if ( v7 == *v3 )
    {
      if ( !MiPteContentsOkToMappedWrite(v7, v16) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        break;
      }
      v10 = (_QWORD *)((((a1[2] & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v11 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v10++ = 0LL;
        --v11;
      }
      while ( v11 );
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
      }
      __writecr8(2uLL);
      v12 = MiReferencePageForModifiedWrite(48 * v8 - 0x220000000000LL, 0);
      v13 = a1[4];
      *((_DWORD *)a1 + 22) = v12;
      v14 = MiMapPageInHyperSpaceWorker(v13, 0LL, 0x80000000);
      a1[2] = v14;
      v3 = (__int64 *)(v14 + ((unsigned __int16)v3 & 0xFFF));
      LODWORD(v14) = *((_DWORD *)a1 + 22);
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !(_DWORD)v14 )
      {
        break;
      }
      v5 = v16;
      *v6 = v8;
      goto LABEL_18;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v5 = v16;
    --v3;
    v4 -= 8LL;
LABEL_19:
    v4 += 8LL;
    ++v3;
  }
  v15 = a1[2];
  if ( v15 )
  {
    MiUnmapPageInHyperSpaceWorker(v15, *((_BYTE *)a1 + 24), 0x80000000);
    a1[2] = 0LL;
  }
  if ( v4 < a1[6] )
  {
    MiReleaseMappedPages(*a1, v2);
    *(_DWORD *)(v2 + 40) = 0;
  }
}
