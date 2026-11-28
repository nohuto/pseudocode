/*
 * XREFs of ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180513C8C
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1805337D8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180545D8C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     GetProcessHeap_0 @ 0x18013B32C (GetProcessHeap_0.c)
 */

LPVOID __fastcall CZeroInitNew::operator new(SIZE_T dwBytes, const struct std::nothrow_t *a2)
{
  HANDLE ProcessHeap_0; // rax

  ProcessHeap_0 = GetProcessHeap_0();
  return HeapAlloc_0(ProcessHeap_0, 8u, dwBytes);
}
