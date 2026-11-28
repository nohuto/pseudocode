/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802315A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800136CC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z @ 0x18013E748 (--0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     _lambda_5395e667a0b6fddd92a83681e626202d_::operator() @ 0x18022B6EC (_lambda_5395e667a0b6fddd92a83681e626202d_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18022F0D4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022F1B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        struct DiagnosticsInfo a4)
{
  __int64 **v5; // rbx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  int v10[2]; // [rsp+48h] [rbp-9h] BYREF
  int v11; // [rsp+54h] [rbp+3h]
  unsigned int v12[2]; // [rsp+58h] [rbp+7h] BYREF
  const char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  __int16 v15; // [rsp+70h] [rbp+1Fh]
  _QWORD v16[6]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF
  unsigned __int8 v19; // [rsp+C8h] [rbp+77h] BYREF
  struct DiagnosticsInfo v20; // [rsp+D0h] [rbp+7Fh] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1C1u,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4.cost);
  v5 = (__int64 **)_lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
                     v16,
                     (__int64)&v18,
                     (__int64)&v19,
                     (__int64)this,
                     (__int64)&v20);
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v14 = 0LL;
  v15 = 451;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v7 = lambda_5395e667a0b6fddd92a83681e626202d_::operator()(v5);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v12);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D9,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
