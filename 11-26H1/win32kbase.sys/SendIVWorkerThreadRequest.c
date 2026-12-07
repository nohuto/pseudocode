/*
 * XREFs of ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 * Callers:
 *     IVStartupWorkerThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     InitCreateSystemThreadsMsg
 *     memset
 *     UserEnterUserCritSec
 */

__int64 __fastcall SendIVWorkerThreadRequest(struct _IVWORKER_INIT *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  _BYTE v12[8]; // [rsp+30h] [rbp-3E8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-3E0h] BYREF
  _DWORD v14[240]; // [rsp+40h] [rbp-3D8h] BYREF

  memset(v14, 0, 0x3B8uLL);
  if ( (unsigned int)InitCreateSystemThreadsMsg(v14, 8u, (__int64)a1) )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v12, v2, v3);
    v13 = 952LL;
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v10 = LpcSendWaitReceivePort(
            *(_QWORD *)(UserSessionState + 72552),
            0x20000LL,
            (__int64)v14,
            (__int64)v14,
            (__int64)&v13,
            0LL);
    if ( v10 >= 0 )
    {
      KeWaitForSingleObject(*(PVOID *)a1, WrUserRequest, 0, 0, 0LL);
    }
    UserEnterUserCritSec((__int64)v12, v9, v11);
    return (unsigned int)v10;
  }
  else
  {
    GreDeleteFastMutex(*(char **)a1);
    *(_QWORD *)a1 = 0LL;
    GreDeleteFastMutex(*((char **)a1 + 1));
    result = 3221225495LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return result;
}
