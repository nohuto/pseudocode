/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AEAAKXZ
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z
 * Callees:
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     Shell_NotifyIconW
 */

__int64 __fastcall CCloseSession::_TipThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF
  MSG Msg; // [rsp+400h] [rbp+300h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+430h] [rbp+330h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CloseSession_TipThread_Start, a3, 1u, &v11);
  }
  v4 = (HWND)SHCreateWorkerWindowW((__int64)CCloseSession::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
  v5 = v4;
  if ( v4 )
  {
    if ( CCloseSession::_CreateNotifyIcon((CCloseSession *)this, v4) )
    {
      SetEvent(this[2]);
      memset(&Msg, 0, sizeof(Msg));
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !(unsigned int)CCloseSession::_UpdateNotifyIcon((CCloseSession *)this, v5) )
          {
            break;
          }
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
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_CloseSession_TipThread_Stop, v7, 1u, &v11);
  }
  return 0LL;
}
