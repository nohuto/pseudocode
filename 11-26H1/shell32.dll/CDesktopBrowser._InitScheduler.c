/*
 * XREFs of ?_InitScheduler@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::_InitScheduler(CDesktopBrowser *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 440);
  result = 0;
  if ( !*ppv )
  {
    return CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             ppv);
  }
  return result;
}
