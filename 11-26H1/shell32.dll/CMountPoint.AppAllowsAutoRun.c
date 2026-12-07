/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

_BOOL8 __fastcall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  LPARAM v5; // rbx
  __int64 v6; // rcx
  unsigned __int16 v7; // di
  __int64 v8; // r8
  UINT CancelAutoPlayMsg; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-30h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v5 = a3;
  dwResult = 0LL;
  v7 = (unsigned __int16)CharUpperW(v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start, v8, 1u, &v14);
  }
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0LL);
  SendMessageTimeoutW(a2, CancelAutoPlayMsg, v7 - 65LL, v5, 2u, 0x3E8u, &dwResult);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop, v11, 1u, &v14);
  }
  return dwResult == 0;
}
