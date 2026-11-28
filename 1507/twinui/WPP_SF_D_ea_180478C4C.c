/*
 * XREFs of WPP_SF_D @ 0x180478C4C
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180476F30 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_D(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids, 0x3Du, &v5, 4LL, 0LL);
}
