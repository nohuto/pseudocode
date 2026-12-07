/*
 * XREFs of ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     ndisWppExtendedCallback
 *     WppInitKm
 *     WppLoadTracingSupport
 */

void __fastcall ndisWppInitTracingEx(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  ndisWppExtendedCallback(0, 0, 0);
  unk_140124608 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1401245E8 = &WPP_ThisDir_CTLGUID_NDISTraceGuid;
  unk_1401245F0 = 0LL;
  unk_140124600 = 0LL;
  unk_140124620 = 0LL;
  unk_140124628 = 0;
  WppLoadTracingSupport();
  unk_140124600 = 0LL;
  WppInitKm(DrvObj, RegPath);
}
