/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??1CLauncherOptions@@UEAA@XZ
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$0
 *     _CRegTreeOptions::LoadDefaultIconImageFromRegKey_::_1_::dtor$0
 *     GetPidlsFromTaskbarLayout
 *     SHGetInputLanguageTag
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    WindowsDeleteString(v1);
  }
}
