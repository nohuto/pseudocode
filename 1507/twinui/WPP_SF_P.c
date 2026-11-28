/*
 * XREFs of WPP_SF_P @ 0x180482DB8
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180481674 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_P(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids, 0x20u, va, 8LL, 0LL);
}
