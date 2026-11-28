/*
 * XREFs of ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804DFEE4
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804DD4B8 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804DEFF8 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 *     ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z @ 0x1804DF540 (-TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HWND __fastcall _GetDDEPartnerWindow(HCONV hConv)
{
  tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(&pConvInfo.cb + 1, 0, 0x84uLL);
  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
  return pConvInfo.hwndPartner;
}
