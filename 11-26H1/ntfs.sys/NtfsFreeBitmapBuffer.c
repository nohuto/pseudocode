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

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, RTL_BITMAP *a2)
{
  PULONG Buffer; // r8

  Buffer = a2->Buffer;
  if ( Buffer != *(PULONG *)(*(_QWORD *)(a1 + 104) + 5664LL) )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
}
