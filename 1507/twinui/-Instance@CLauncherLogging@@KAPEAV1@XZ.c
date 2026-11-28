/*
 * XREFs of ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x18005EC94
 * Callers:
 *     ??1Completer@?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x18005EBF0 (--1Completer@-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF948 (-BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV-$BasicThreadActivity@VCLauncherLogging@@$0C.c)
 *     ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90 (-Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?EndPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AFEC4 (-EndPinningActivity_@CLauncherTelemetry@@QEAAXPEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAA.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCLauncherLogging@@@details@wil@@QEAA@XZ @ 0x18005ED98 (--1Completer@-$static_lazy@VCLauncherLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct CLauncherLogging *CLauncherLogging::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CLauncherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`CLauncherLogging::Instance'::`2'::wrapper;
    Context = &qword_18072F818;
    qword_18072F818 = (__int64)&CLauncherLogging::`vftable';
    v2 = 0;
    qword_18072F830 = (__int64)&`CLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::details::static_lazy<CLauncherLogging>::Completer::~Completer(&v1);
  }
  return (struct CLauncherLogging *)Context;
}
