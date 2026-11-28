/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180104D34
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1800F2E08 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x18011A160 (-AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAss.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801F4580 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x180291CE0 (-IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802BCB3C (-GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BD268 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BEA6C (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     _CFilePickerController::GetPickerOverrideFolder_::_1_::dtor$1 @ 0x1803C060B (_CFilePickerController--GetPickerOverrideFolder_--_1_--dtor$1.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$3 @ 0x1803C0641 (_GetAllowedOverrideFolderParsingName_--_1_--dtor$3.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$2 @ 0x1803C2B10 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$2.c)
 *     _IsOneDriveProvider_::_1_::dtor$5 @ 0x1803C61EA (_IsOneDriveProvider_--_1_--dtor$5.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2 @ 0x1803C6A2D (_NamespaceRestrictionHelper--GetKnownFolderIdNearestMatch_--_1_--dtor$2.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3 @ 0x1803C6A63 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005F058 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
