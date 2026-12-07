/*
 * XREFs of NtfsRestartSetBitsInBitMap
 * Callers:
 *     DoAction
 *     NtfsAllocateMftReservedRecord
 *     NtfsModifyBitsInBitmap
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7076, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
