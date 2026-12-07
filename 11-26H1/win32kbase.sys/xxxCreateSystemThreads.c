/*
 * XREFs of xxxCreateSystemThreads
 * Callers:
 *     NtUserCreateSystemThreads
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?CSTPop@@YAHPEAIPEAPEAX@Z
 *     _guard_dispatch_icall
 *     IVWorkerThread
 *     UserEnterUserCritSec
 *     xxxVideoPortCalloutThread
 */

__int64 __fastcall xxxCreateSystemThreads(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int (*v9)(void); // rax
  __int64 v10; // rcx
  void (__fastcall *v11)(void *); // rax
  char v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF
  void *v15; // [rsp+40h] [rbp+18h] BYREF

  v14 = 0;
  v15 = 0LL;
  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2) == v1 && (unsigned int)CSTPop(&v14, &v15) )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v13, v4, v5);
    if ( v14 == 1 )
    {
      v11 = *(void (__fastcall **)(void *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 1856LL);
    }
    else
    {
      if ( v14 != 2 )
      {
        if ( v14 == 4 )
        {
          xxxVideoPortCalloutThread((PRKEVENT *)v15);
        }
        else if ( v14 == 8 )
        {
          IVWorkerThread((__int64)v15, v6);
        }
        goto LABEL_15;
      }
      v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 1872LL);
      if ( !v9 || v9() < 0 )
      {
LABEL_15:
        UserEnterUserCritSec((__int64)&v13, v6, v8);
        return 1LL;
      }
      v11 = *(void (__fastcall **)(void *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48) + 1880LL);
    }
    if ( v11 )
    {
      v11(v15);
    }
    goto LABEL_15;
  }
  return 1LL;
}
