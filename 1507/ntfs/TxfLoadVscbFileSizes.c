/*
 * XREFs of TxfLoadVscbFileSizes @ 0x1C01B09D4
 * Callers:
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C01B4B90 (TxfSavepointProcessing.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall TxfLoadVscbFileSizes(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int128 *v6; // rax
  __int128 *v7; // rdi
  _QWORD *v8; // rax
  __int128 v9; // xmm0
  __int64 result; // rax

  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL, a4);
  v6 = *(__int128 **)(a2 + 264);
  v7 = (__int128 *)(a2 + 80);
  if ( v6 )
  {
    if ( v6 == v7 )
    {
      v8 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfVscbFileSizesLookasideList);
      v9 = *v7;
      *(_QWORD *)(a2 + 264) = v8;
      *(_OWORD *)v8 = v9;
      v8[2] = *(_QWORD *)(a2 + 96);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 264) = v7;
  }
  *(_QWORD *)v7 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a3 + 40);
  result = *(_QWORD *)(a3 + 456);
  *(_QWORD *)(a2 + 272) = result;
  _InterlockedOr((volatile signed __int32 *)(a2 + 8), 0x10000u);
  return result;
}
