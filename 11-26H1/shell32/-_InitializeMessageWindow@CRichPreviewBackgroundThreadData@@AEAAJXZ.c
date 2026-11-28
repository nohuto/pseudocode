/*
 * XREFs of ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804A5014
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1801DF710 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
    return 0;
  else
    return ResultFromKnownLastError();
}
