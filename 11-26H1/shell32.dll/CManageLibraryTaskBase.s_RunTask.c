/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CManageLibraryTaskBase::s_RunTask(CManageLibraryTaskBase *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_RunTaskThread_Start,
      a3,
      1u,
      &v7);
  }
  (*(void (__fastcall **)(CManageLibraryTaskBase *))(*(_QWORD *)lpThreadParameter + 8LL))(lpThreadParameter);
  CManageLibraryTaskBase::Release(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_Library_RunTaskThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
