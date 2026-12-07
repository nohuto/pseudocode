/*
 * XREFs of MiGetNextPageTable
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiCloneCaptureVadCommit
 *     MiCloneVad
 *     MiComputePageCommitment
 *     MiDecommitLockNewPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetNextNonGapPfnPage
 *     MiIsCfgBitMapPageShared
 *     MiMakeHyperRangeAccessible
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMoveDirtyBitsToPfns
 *     MiQueryVaPhysicalContiguity
 *     MiSplitPrivatePage
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     NtLockVirtualMemory
 * Callees:
 *     memset_0
 *     MiFastLockLeafPageTable
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

__int64 __fastcall MiGetNextPageTable(__int64 a1, __int64 a2, char a3, char a4, _DWORD *a5)
{
  int v9; // edx
  ULONG_PTR v10; // rbx
  unsigned __int64 i; // rax
  int v12; // edx
  char *p_Blink; // rdi
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rdx
  __int64 result; // rax
  __int128 v18; // [rsp+20h] [rbp-E8h] BYREF
  int v19; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-D4h]
  char v21; // [rsp+39h] [rbp-CFh]
  char *v22; // [rsp+50h] [rbp-B8h]
  ULONG_PTR v23; // [rsp+58h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall *v25)(); // [rsp+E0h] [rbp-28h]
  __int128 *v26; // [rsp+E8h] [rbp-20h]

  v18 = 0LL;
  memset_0(&v19, 0, 0xC0uLL);
  v9 = 4145;
  v10 = a1 << 25 >> 16;
  if ( (a4 & 1) != 0 )
  {
    v9 = 4209;
  }
  v19 = v9;
  if ( (a4 & 2) != 0 )
  {
    v19 = v9 | 0x100;
  }
  for ( i = v10; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  if ( i < 0xFFFF800000000000uLL || i >= qword_140E2E200 && i <= qword_140E2E210 )
  {
    v12 = v19;
    p_Blink = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  }
  else
  {
    p_Blink = MiGetAnyMultiplexedVm(2);
  }
  if ( (a4 & 4) != 0 || (v19 = v12 | 4, (v14 = MiFastLockLeafPageTable((__int64)p_Blink, v10, 0)) == 0) )
  {
    v16 = *((_QWORD *)&v18 + 1);
    v15 = v18;
  }
  else
  {
    v15 = v14 - 1;
    LODWORD(v18) = v14 - 1;
    v16 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v18 + 1) = v16;
  }
  if ( v16 )
  {
    result = v16;
    *a5 = v15;
  }
  else
  {
    v26 = &v18;
    v22 = p_Blink;
    v20 = v20 & 0xFFFFFE3F | 0x40;
    v25 = MiGetNextPageTableTail;
    v21 = a3;
    v23 = v10;
    v24 = a2 << 25 >> 16;
    MiWalkPageTables(&v19, 0LL);
    *a5 = v18;
    return *((_QWORD *)&v18 + 1);
  }
  return result;
}
