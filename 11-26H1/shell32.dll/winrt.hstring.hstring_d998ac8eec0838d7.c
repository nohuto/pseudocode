/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z
 * Callers:
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ
 *     ?GetMonitorDeviceId@@YA?AUhstring@winrt@@PEBG@Z
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 *     SaveFlyoutPosition
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2)
{
  __int64 v4; // rdx

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *((_WORD *)a2 + v4) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)v4);
  return this;
}
