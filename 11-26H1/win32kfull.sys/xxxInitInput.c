/*
 * XREFs of xxxInitInput
 * Callers:
 *     ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xxxInitInput(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[960]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(v13, 0, 0x3B8uLL);
  v10 = a1;
  v2 = 0;
  Object = (PVOID)CreateKernelEvent(1LL, 0LL);
  if ( !Object )
  {
    return 0LL;
  }
  if ( !(unsigned int)InitCreateSystemThreadsMsg((__int64)v13, 2LL, (__int64)&v10) )
  {
    Win32FreePool(Object);
    return 0LL;
  }
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v9);
  v12 = 952LL;
  UserSessionState = W32GetUserSessionState(v4, v3);
  if ( (int)LpcSendWaitReceivePort(
              *(_QWORD *)(UserSessionState + 72552),
              0x20000LL,
              (__int64)v13,
              (__int64)v13,
              (__int64)&v12,
              0LL) >= 0 )
  {
    KeWaitForSingleObject(Object, WrUserRequest, 0, 0, 0LL);
  }
  Win32FreePool(Object);
  Object = 0LL;
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v9);
  LOBYTE(v2) = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 19840) != 0LL;
  return v2;
}
