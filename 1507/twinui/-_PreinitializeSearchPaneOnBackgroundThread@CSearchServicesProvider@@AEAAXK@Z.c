/*
 * XREFs of ?_PreinitializeSearchPaneOnBackgroundThread@CSearchServicesProvider@@AEAAXK@Z @ 0x180012958
 * Callers:
 *     ?RunPreloadTask@CSearchServicesProvider@@UEAAJK@Z @ 0x18044FA70 (-RunPreloadTask@CSearchServicesProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 */

void __fastcall CSearchServicesProvider::_PreinitializeSearchPaneOnBackgroundThread(
        CSearchServicesProvider *this,
        unsigned int a2)
{
  HANDLE *v2; // rdi
  LPARAM v3; // rbx
  HWND WindowW; // rax

  v2 = (HANDLE *)((char *)this + 120);
  v3 = a2;
  if ( *((_QWORD *)this + 15)
    || IsXamlStartMenuEnabled()
    || !CreateTimerQueueTimer(v2, 0LL, CSearchServicesProvider::s_StartSearchPaneCallback, (PVOID)v3, 0, 0, 0x18u) )
  {
    if ( (_DWORD)v3 )
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      if ( WindowW )
        PostMessageW(WindowW, 0x574u, 0LL, v3);
    }
  }
}
