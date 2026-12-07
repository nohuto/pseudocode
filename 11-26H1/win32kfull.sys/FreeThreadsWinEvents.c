/*
 * XREFs of FreeThreadsWinEvents
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     DestroyEventHook
 *     DestroyNotify
 */

void __fastcall FreeThreadsWinEvents(__int64 a1)
{
  unsigned int CurrentThreadId; // ebp
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // r14
  __int64 *v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  tagDomLock *v14; // [rsp+20h] [rbp-48h] BYREF
  char v15; // [rsp+28h] [rbp-40h]
  char v16; // [rsp+48h] [rbp-20h]

  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)&v14);
  UserSessionState = W32GetUserSessionState(v4, v3, v5);
  v10 = *(__int64 **)(UserSessionState + 71880);
  if ( v10 != (__int64 *)(UserSessionState + 71880) )
  {
    do
    {
      v11 = (__int64 *)*v10;
      if ( *((_DWORD *)v10 + 12) == CurrentThreadId && !v10[8]
        || (v7 = v10[8], v7 == a1)
        || (*((_DWORD *)v10 + 6) || *(_QWORD *)(v10[2] + 16) == a1) && !v7 )
      {
        if ( (v10[7] & 4) == 0 )
        {
          DestroyNotify(v10, v6, v7, v8);
        }
      }
      v10 = v11;
    }
    while ( v11 != (__int64 *)(UserSessionState + 71880) );
  }
  v12 = *(_QWORD *)(UserSessionState + 71864);
  if ( v12 )
  {
    do
    {
      v13 = *(_QWORD *)(v12 + 24);
      if ( *(_QWORD *)(v12 + 16) == a1 )
      {
        DestroyEventHook((struct _HEAD *)v12, v6, v7);
      }
      v12 = v13;
    }
    while ( v13 );
  }
  if ( v16 && v14 )
  {
    if ( v15 )
    {
      tagDomLock::UnLockExclusive(v14);
    }
    else
    {
      tagDomLock::UnLockShared(v14);
    }
  }
}
