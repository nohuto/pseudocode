/*
 * XREFs of NtfsRestartSetBitsInBitMap @ 0x14021D180
 * Callers:
 *     NtfsAllocateMftReservedRecord @ 0x1400C2354 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C2C5C (NtfsModifyBitsInBitmap.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x14003F454 (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7076, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
