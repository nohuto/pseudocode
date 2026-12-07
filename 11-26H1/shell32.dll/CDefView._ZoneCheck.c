/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ZoneCheck(CDefView *this, int a2, unsigned int a3)
{
  unsigned int v7; // esi
  bool v8; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl)
    && a3 == 6157
    && *((_BYTE *)this + 2098) )
  {
    return *((_BYTE *)this + 2097) == 0;
  }
  v7 = 0;
  pv[0] = 0LL;
  v8 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)pv, &v8) >= 0 && v8 )
  {
    v7 = CheckSecurityZoneUrl((const unsigned __int16 *)pv[0], a3, a2 | 0x200Au, 0LL, *((struct IUnknown **)this + 80));
  }
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  return v7;
}
