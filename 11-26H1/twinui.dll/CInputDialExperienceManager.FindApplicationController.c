/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3,
        HWND *a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  int v9[2]; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+3Ch] [rbp-44h]
  unsigned int v11[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int16 v14; // [rsp+58h] [rbp-28h]
  _QWORD v15[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HWND v17; // [rsp+A8h] [rbp+28h] BYREF
  bool *v18; // [rsp+B0h] [rbp+30h] BYREF
  HWND *v19; // [rsp+B8h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v4 = _lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
         v15,
         (__int64)&v17,
         (__int64)&v18,
         (__int64)&v19,
         (__int64)this - 104);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v13 = 0LL;
  v14 = 1762;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v6 = lambda_0676b7c7619c529295674955ce9b6082_::operator()((__int64)v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v11);
  }
  if ( *(_QWORD *)v9 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1811LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
