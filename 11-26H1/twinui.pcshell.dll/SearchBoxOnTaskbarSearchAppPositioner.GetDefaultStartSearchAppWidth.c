/*
 * XREFs of ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56546130@@@details@wil@@QEAA_NXZ
 *     ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 *     ?IsWideAtStartupEnabled@SearchAppSizeHelpers@@YA_NH@Z
 */

__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        const struct MonitorInfo *a2)
{
  int v3; // ebx
  char IsEnabled; // al
  int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  v3 = 642;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56546130>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56546130>::GetImpl'::`2'::impl);
  v5 = *((_DWORD *)a2 + 14);
  if ( IsEnabled )
  {
    GetSearchSize((float *)&v9, (_DWORD *)a2 + 4, v5);
    v3 = (int)*(float *)&v9;
  }
  else
  {
    v6 = MulDiv(*((_DWORD *)a2 + 2) - *(_DWORD *)a2, 96, v5);
    if ( SearchAppSizeHelpers::IsWideAtStartupEnabled((SearchAppSizeHelpers *)v6) )
    {
      v3 = 776;
    }
  }
  v7 = v3 + 24;
  if ( !*((_DWORD *)a2 + 13) || *((_DWORD *)a2 + 13) == 2 )
  {
    v7 += 12;
  }
  return v7;
}
