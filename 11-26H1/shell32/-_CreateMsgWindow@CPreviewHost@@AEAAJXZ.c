/*
 * XREFs of ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x18017AD84
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18017AC60 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
    return 0;
  else
    return ResultFromKnownLastError();
}
