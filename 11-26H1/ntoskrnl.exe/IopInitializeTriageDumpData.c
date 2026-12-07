/*
 * XREFs of IopInitializeTriageDumpData
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddTriageDumpDataBlock
 *     KeInitializeTriageDumpDataArray
 *     KeRegisterBugCheckReasonCallback
 *     RtlULongLongToULong
 */

void IopInitializeTriageDumpData()
{
  ULONG v0; // ebx
  _KTRIAGE_DUMP_DATA_ARRAY *Pool2; // rax
  SIZE_T v2; // r9
  unsigned int v3; // ebx
  ULONG pulResult; // [rsp+30h] [rbp+8h] BYREF

  pulResult = 0;
  if ( !IopTriageDumpDataArray && RtlULongLongToULong(0x4000uLL, &pulResult) >= 0 )
  {
    v0 = pulResult + 48;
    if ( pulResult + 48 >= pulResult )
    {
      Pool2 = (_KTRIAGE_DUMP_DATA_ARRAY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v0, 'rToI');
      IopTriageDumpDataArray = Pool2;
      if ( !Pool2 || KeInitializeTriageDumpDataArray(Pool2, v0) < 0 )
      {
        goto LABEL_10;
      }
      if ( IopNumTriageDumpDataBlocks )
      {
        v3 = 0;
        do
        {
          KeAddTriageDumpDataBlock(
            IopTriageDumpDataArray,
            IopTriageDumpDataBlocks[2 * v3],
            (PVOID)(IopTriageDumpDataBlocks[2 * v3 + 1] - IopTriageDumpDataBlocks[2 * v3]),
            v2);
          ++v3;
        }
        while ( v3 < IopNumTriageDumpDataBlocks );
      }
      IopBugCheckTriageDumpDataCallbackRecord.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &IopBugCheckTriageDumpDataCallbackRecord,
              (PKBUGCHECK_REASON_CALLBACK_ROUTINE)IoBugCheckTriageDumpDataCallback,
              KbCallbackTriageDumpData,
              (PUCHAR)"IoTriageDumpData") )
      {
LABEL_10:
        if ( IopTriageDumpDataArray )
        {
          ExFreePoolWithTag(IopTriageDumpDataArray, 'rToI');
          IopTriageDumpDataArray = 0LL;
        }
      }
    }
  }
}
