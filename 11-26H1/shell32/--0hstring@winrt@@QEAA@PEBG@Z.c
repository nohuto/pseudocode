/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C
 * Callers:
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x180060F80 (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180062070 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     SaveFlyoutPosition @ 0x180233070 (SaveFlyoutPosition.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180239D10 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x18033D2E4 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?GetMonitorDeviceId@@YA?AUhstring@winrt@@PEBG@Z @ 0x1804D5110 (-GetMonitorDeviceId@@YA-AUhstring@winrt@@PEBG@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1804FA4DC (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1805078C0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805B4738 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x180062CF0 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2, unsigned int a3)
{
  __int64 v5; // rdx

  v5 = -1LL;
  do
    ++v5;
  while ( *((_WORD *)a2 + v5) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)v5, a3);
  return this;
}
