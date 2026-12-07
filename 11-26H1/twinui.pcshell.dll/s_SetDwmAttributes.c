/*
 * XREFs of s_SetDwmAttributes
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _lambda_c2ad476339b9ccfe4facb0a53c176f1c_::operator_int_(__cdecl_)(HWND_______int64)
 */

int __fastcall s_SetDwmAttributes(LPARAM a1, LPARAM a2, __int64 a3)
{
  int result; // eax
  __int64 (__fastcall *v6)(); // rax
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3);
  result = IsHighContrast();
  if ( !result )
  {
    lParam[0] = a1;
    lParam[1] = a2;
    v6 = lambda_c2ad476339b9ccfe4facb0a53c176f1c_::operator_int____cdecl___HWND_______int64_();
    return EnumWindows((WNDENUMPROC)v6, (LPARAM)lParam);
  }
  return result;
}
