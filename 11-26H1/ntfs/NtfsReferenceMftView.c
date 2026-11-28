/*
 * XREFs of NtfsReferenceMftView @ 0x1401FFBE0
 * Callers:
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1401FF8CC (NtfsCreateRootFcb.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1400207D0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x14004B5EC (NtfsMftViewExpandCounterArrayHeads.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsReferenceMftView(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbx
  _WORD *v9; // r8
  PVOID v11; // rax
  __int64 v12; // [rsp+0h] [rbp-58h] BYREF
  char v13; // [rsp+20h] [rbp-38h]
  __int64 *v14; // [rsp+28h] [rbp-30h]
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v14 = &v12;
  v4 = a1 + 7400;
  v17 = a1 + 7400;
  v15 = 0;
  v16 = 0;
  v13 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7400));
  v13 = 1;
  NtfsGetArrayAndCounterIdx((_DWORD *)v4, a2, &v15, &v16);
  v5 = v15;
  if ( v15 == -1 || (v6 = v16, v16 == -1) )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v13 = 0;
    local_unwind_0((__int64)v14, (__int64)&loc_1401FFD09);
  }
  else
  {
    if ( v15 >= *(_DWORD *)(v4 + 72) )
      NtfsMftViewExpandCounterArrayHeads(a1, v15);
    v7 = 16 * v5;
    v8 = *(_QWORD *)(v4 + 80);
    if ( !*(_QWORD *)(v7 + v8 + 8) )
    {
      v11 = ExAllocateFromLookasideListEx(&NtfsMftViewReferenceLookasideList);
      *(_QWORD *)(v7 + v8 + 8) = v11;
      memset(v11, 0, 0x2000uLL);
      *(_WORD *)(v7 + v8) = 0;
    }
    v9 = (_WORD *)(*(_QWORD *)(v7 + v8 + 8) + 2 * v6);
    if ( !(*v9)++ )
      ++*(_WORD *)(v7 + v8);
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v13 = 0;
  }
}
