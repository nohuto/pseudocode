/*
 * XREFs of ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     SHFusionCreateWindowEx
 */

signed int __fastcall CPreviewHost::_CreateMsgWindow(CPreviewHost *this)
{
  HWND Window; // rax
  WNDCLASSEXW v4; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  v4.hInstance = (HINSTANCE)*((_QWORD *)this + 3);
  v4.cbSize = 80;
  v4.lpfnWndProc = (WNDPROC)CPreviewHost::MsgWndProc;
  v4.style = 0x4000;
  v4.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  RegisterClassExW(&v4);
  Window = SHFusionCreateWindowEx(
             0,
             L"Shell Preview Extension Host Foreground Msg",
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
  *((_QWORD *)this + 8) = Window;
  if ( Window )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
