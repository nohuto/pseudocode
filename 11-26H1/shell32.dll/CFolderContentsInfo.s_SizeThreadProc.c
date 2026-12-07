/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(
        CFolderContentsInfo *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_MulPropSheet_SizeThread_Start,
      a3,
      1u,
      &v7);
  }
  CFolderContentsInfo::SizeThreadProc(lpThreadParameter);
  CFolderContentsInfo::Release(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_MulPropSheet_SizeThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
