/*
 * XREFs of ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ @ 0x1802AB7A0
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1802AB420 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     IsActivateHostPresent @ 0x180110568 (IsActivateHostPresent.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802ABFE0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@.c)
 */

char __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementEnabled(
        Windows::Internal::ApplicationModel::WindowManagement *this)
{
  __int64 v1; // rdx
  char v2; // bl
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( IsActivateHostPresent() )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Services\\CoreUI\\Navigation\\ActivationPolicy",
           L"WindowManagementEnabled",
           0xFFFFu,
           0LL,
           &pvData,
           &pcbData) )
    {
      return 0;
    }
    v2 = 1;
    if ( pvData != 1 )
      return 0;
  }
  else
  {
    v2 = 1;
    LOBYTE(v1) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::GetImpl'::`2'::impl,
      v1);
  }
  return v2;
}
