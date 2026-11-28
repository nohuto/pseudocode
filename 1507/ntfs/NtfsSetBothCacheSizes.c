/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C0014C20
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsPostWriteProcessing @ 0x1C0015390 (NtfsPostWriteProcessing.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0103AC0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 *     NtfsOffloadUpdateScb @ 0x1C017EB20 (NtfsOffloadUpdateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 */

NTSTATUS __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r8
  struct _CC_FILE_SIZES *v7; // rdx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  LARGE_INTEGER AllocationSize; // rax
  __int64 v12; // rax
  unsigned __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+40h] [rbp-28h]

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 264);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 24LL) )
    return 0;
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a4 + 176);
    v10 = *(_OWORD *)&a3->AllocationSize.LowPart;
    AllocationSize = a3->AllocationSize;
    ValidDataLength = a3->ValidDataLength;
    v13 = __PAIR128__(*((unsigned __int64 *)&v10 + 1), AllocationSize.QuadPart);
    *(_QWORD *)&v13 = AllocationSize.QuadPart - *(_QWORD *)(v9 + 1960);
    v12 = *(_QWORD *)(v9 + 1960);
    v7 = (struct _CC_FILE_SIZES *)&v13;
    *((_QWORD *)&v13 + 1) -= v12;
  }
  else
  {
    v7 = a3;
  }
  return CcSetFileSizesEx(v5, v7);
}
