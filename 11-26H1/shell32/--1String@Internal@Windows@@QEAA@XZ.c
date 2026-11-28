/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x18019B620
 * Callers:
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x180050E48 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019B614 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x18035067C (--1CLauncherOptions@@UEAA@XZ.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180356250 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180463688 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18057BF10 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     SHGetInputLanguageTag @ 0x1805CB5E8 (SHGetInputLanguageTag.c)
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$0 @ 0x1805D5283 (_CLauncherOptions--put_FallbackUri_--_1_--dtor$0.c)
 *     _CRegTreeOptions::LoadDefaultIconImageFromRegKey_::_1_::dtor$0 @ 0x1805D6994 (_CRegTreeOptions--LoadDefaultIconImageFromRegKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
