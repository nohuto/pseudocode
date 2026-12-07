/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCIDGroupControl@@UEAA@XZ
 *     ??1DetailsPaneHwndHost@@UEAA@XZ
 *     ?GetCopyEngineBackgroundColor@@YAKXZ
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 *     _lambda_8da740b0442a664694860d72f8357270_::operator()
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator()
 *     _lambda_e5a52535d616415386eaf2b23b42d71e_::operator()
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return CloseThemeData(v1);
  }
  return result;
}
