/*
 * XREFs of NtfsFreeBitmapBuffer @ 0x1C0101940
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 64) + 5720LL) )
    ExFreePoolWithTag(v2, 0);
}
