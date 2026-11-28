/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640
 * Callers:
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x180172700 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x1801729D8 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801C6634 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180240F90 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1802A5824 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x1803A86F4 (--1CCIDGroupControl@@UEAA@XZ.c)
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x1803B0304 (_lambda_54520081d3ffc0451a8f9b3af5b70e3b_--operator().c)
 *     _lambda_e5a52535d616415386eaf2b23b42d71e_::operator() @ 0x1803B0760 (_lambda_e5a52535d616415386eaf2b23b42d71e_--operator().c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x1803CA824 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803F24D4 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803F42C0 (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426960 (-SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x18044BB60 (-RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator() @ 0x1804B67EC (_lambda_0b88bccdb59df19a855c5cfe7f279f09_--operator().c)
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
    return CloseThemeData(v1);
  return result;
}
