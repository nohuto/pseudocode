/*
 * XREFs of WPP_SF_i @ 0x180512334
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1805111D4 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x1805112B8 (-_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_i(TRACEHANDLE a1, USHORT a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &WPP_823e46da9713810f9a796acc73656cb7_Traceguids, a2, va, 8LL, 0LL);
}
