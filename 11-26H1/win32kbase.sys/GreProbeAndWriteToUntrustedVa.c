/*
 * XREFs of ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 * Callers:
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 *     hdcOpenDCW
 *     NtGdiGetCurrentDpiInfo
 *     NtGdiGetEntry
 *     NtGdiGetRegionData
 *     NtGdiGetRgnBox
 *     NtGdiRectInRegion
 * Callees:
 *     RtlCopyToUser
 */

void __fastcall GreProbeAndWriteToUntrustedVa(void *a1, size_t a2, volatile void *a3, size_t a4, unsigned __int64 a5)
{
  if ( a4 >= a2 )
  {
    a4 = a2;
  }
  if ( a4 && (((_DWORD)a5 - 1) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyToUser(a1, a3, a4);
}
