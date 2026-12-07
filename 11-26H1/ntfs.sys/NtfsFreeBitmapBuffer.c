/*
 * XREFs of NtfsFreeBitmapBuffer
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsReserveMftRecord
 *     NtfsVerifyAndFixMftBitmap
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 104) + 5664LL) )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
