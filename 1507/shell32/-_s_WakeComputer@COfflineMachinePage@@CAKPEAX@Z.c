/*
 * XREFs of ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803EC7A0
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x180364B3C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 */

__int64 __fastcall COfflineMachinePage::_s_WakeComputer(WCHAR *lpString1)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    WakeHomeGroupComputer(lpString1);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(lpString1);
  return 0LL;
}
