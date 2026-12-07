/*
 * XREFs of ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

signed int __fastcall CRichPreviewBackgroundThreadData::_InitializeMessageWindow(
        CRichPreviewBackgroundThreadData *this)
{
  HWND Window; // rax
  WNDCLASSEXW v4; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  v4.hInstance = (HINSTANCE)*((_QWORD *)this + 12);
  v4.cbSize = 80;
  v4.lpfnWndProc = (WNDPROC)CRichPreviewBackgroundThreadData::s_BGWndProc;
  v4.style = 0x4000;
  v4.lpszClassName = L"Shell Preview Extension Host Background Msg";
  RegisterClassExW(&v4);
  Window = CreateWindowExW(
             0,
             L"Shell Preview Extension Host Background Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             this);
  *((_QWORD *)this + 7) = Window;
  if ( Window )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
