/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18049A0F4
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z @ 0x18049A490 (-s_TipThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x180499FCC (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18049A2C0 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCloseSession::_TipThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF
  MSG Msg; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v11[16]; // [rsp+430h] [rbp+330h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CloseSession_TipThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (HWND)SHCreateWorkerWindowW(CCloseSession::s_WndProc, -3LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( CCloseSession::_CreateNotifyIcon((HICON *)this, v4) )
    {
      SetEvent(this[2]);
      memset(&Msg, 0, sizeof(Msg));
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !CCloseSession::_UpdateNotifyIcon((CCloseSession *)this, v5) )
            break;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      memset_0(&Data, 0, sizeof(Data));
      Data.cbSize = 976;
      Data.hWnd = v5;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v5);
  }
  SetEvent(this[2]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_CloseSession_TipThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
