/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18033ACBC (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033AEC4 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@Z @ 0x18042FBD8 (--$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_77eb026bad51b38d18506b66fc30d78f_@@@CSafeElementProxy@@UEAAXXZ @ 0x18045F3E0 (-DoInvoke@-$InvokeHelper@V_lambda_77eb026bad51b38d18506b66fc30d78f_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@UEAAXXZ @ 0x180462F80 (-DoInvoke@-$InvokeHelper@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     _lambda_6d403ac2e17ceafd07927d7a98382260_::operator() @ 0x18048E1BC (_lambda_6d403ac2e17ceafd07927d7a98382260_--operator().c)
 *     _lambda_b74606138bd3cf8e325c69e6f62cdc75_::operator() @ 0x18048E24C (_lambda_b74606138bd3cf8e325c69e6f62cdc75_--operator().c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@UEAAXXZ @ 0x180535FD0 (-DoInvoke@-$InvokeHelper@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FB70 (-DoInvoke@-$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FBE0 (-DoInvoke@-$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<DirectUI::Element>(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
