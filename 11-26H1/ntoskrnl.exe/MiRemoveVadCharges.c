/*
 * XREFs of MiRemoveVadCharges
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     MiFillCommitReturnInfo
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiIsVadLarge
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiResidentPagesForSpan
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnResident
 */

_BYTE *__fastcall MiRemoveVadCharges(__int64 a1, ULONG_PTR a2)
{
  __int64 ProcessPartition; // r14
  BOOL v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 *SharedVm; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  __int64 VadFlags; // rax
  int v12; // ecx
  unsigned __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-78h] BYREF
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h]
  __int128 v18; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+60h] [rbp-38h]

  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  ProcessPartition = MiGetProcessPartition(a2);
  v5 = 0;
  if ( MiIsVadLarge(a1) )
  {
    v5 = (MiReadVadFlags(v6) & 0x1C) != 20;
  }
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v17 = *(_QWORD *)a1;
  if ( (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) < 0x7FFFFFFFDLL )
  {
    MiFillCommitReturnInfo(
      *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32),
      (__int64)&v16,
      &v15);
    v7 = v15;
    if ( (_QWORD)v15 )
    {
      MiReturnFullProcessCharges(a2, v15);
      if ( v5 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a2 + 1392), -v7);
      }
    }
    if ( *((_QWORD *)&v15 + 1) )
    {
      SharedVm = MiGetSharedVm(a2 + 1024);
      v10 = SharedVm[1];
      if ( v10 )
      {
        if ( v9 <= v10 )
        {
          SharedVm[1] = v10 - v9;
          v9 = 0LL;
        }
        else
        {
          v9 -= v10;
          SharedVm[1] = 0LL;
        }
      }
      if ( v9 )
      {
        MiReturnCommit(ProcessPartition, v9, 0);
      }
    }
    *(_DWORD *)(a1 + 52) = 0;
    *(_BYTE *)(a1 + 34) = 0;
  }
  VadFlags = MiReadVadFlags(a1);
  v12 = VadFlags & 0x1C;
  if ( v12 == 4 || v12 == 16 || v12 == 12 && (VadFlags & 0x880000) == 0x880000 )
  {
    v13 = MiResidentPagesForSpan(
            (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
            ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF,
            0,
            *(unsigned int *)(a1 + 24));
    if ( v13 )
    {
      MiReturnResident(ProcessPartition, v13);
    }
  }
  return MiReleaseVadEventBlocks(a1);
}
