/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801B7580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return FrameModule_CreateImpl<CStatusBarModule,0,0,1>(a2, a3, a4);
}
