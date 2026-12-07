/*
 * XREFs of ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 */

bool __fastcall CDesktopBrowser::IsXamlDesktopControllerEnabled(CDesktopBrowser *this)
{
  __int64 *v1; // rcx

  v1 = (__int64 *)((char *)this + 848);
  return *v1
      && winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(v1)
      && !SHRestricted(REST_NODESKTOP);
}
