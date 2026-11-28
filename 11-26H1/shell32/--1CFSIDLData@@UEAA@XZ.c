/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x18040ACF4
 * Callers:
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040AB30 (--1CBitBucketData@@EEAA@XZ.c)
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x18040AE50 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??1CNetFolderDataObj@@EEAA@XZ @ 0x1804A043C (--1CNetFolderDataObj@@EEAA@XZ.c)
 *     _CNetFolderDataObj::CNetFolderDataObj_::_1_::dtor$0 @ 0x1805D8167 (_CNetFolderDataObj--CNetFolderDataObj_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004ACB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 */

void __fastcall CFSIDLData::~CFSIDLData(CFSIDLData *this, void *a2)
{
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 263,
    a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 262);
  CIDLDataObj::~CIDLDataObj(this);
}
