/*
 * XREFs of ?RegisterWindowClass@CDesktopManager@@SAJPEBGP6A_JPEAUHWND__@@I_K_J@ZPEAG@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CDesktopManager::RegisterWindowClass(
        const unsigned __int16 *a1,
        __int64 (*a2)(HWND, unsigned int, unsigned __int64, __int64),
        unsigned __int16 *a3)
{
  unsigned int v3; // esi
  signed __int32 v5; // edi
  ATOM v6; // ax
  signed __int32 LastError; // eax
  WNDCLASSW WndClass; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v5 = 0;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpszClassName = L"LivePreview";
  WndClass.lpfnWndProc = (WNDPROC)CDesktopManager::DwmLivePreviewWndProc;
  WndClass.hInstance = g_hInstance;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  SetLastError(0);
  v6 = RegisterClassW(&WndClass);
  *a3 = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      v5 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107384, 1LL, v5, 0x81Au, 0LL);
  }
  if ( v5 != -2147023486 )
  {
    return (unsigned int)v5;
  }
  return v3;
}
