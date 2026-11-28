/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180161B1C (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ??R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z @ 0x1802501D0 (--R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1804211D0 (-GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046BC90 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804C181C (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z @ 0x1804C1B0C (-SetDialogDescriptionText@MessageBoxConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18054A8D4 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        void **a1)
{
  void *v2; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v4);
    LocalFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = 0LL;
  return a1;
}
