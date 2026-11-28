/*
 * XREFs of ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x1805A6428
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A65C0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DeviceHierarchy::IsFlowActionSelected(__int16 a1)
{
  return a1 == (unsigned __int16)StrToID(L"ePlayToView")
      || a1 == (unsigned __int16)StrToID(L"ePrintView")
      || a1 == (unsigned __int16)StrToID(L"eTapToSendView")
      || a1 == (unsigned __int16)StrToID(L"eProjectionView");
}
