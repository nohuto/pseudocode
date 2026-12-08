/*
 * XREFs of ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     MakeExportSuppressedPfnValid
 *     xxxLoadHmodIndex
 */

void (*__fastcall xxxGetEventProc(
        struct tagEVENTHOOK *a1,
        __int64 a2))(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  tagDomLock *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 CurrentProcess; // rax
  unsigned int DLT; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r14d
  char *v18; // rsi
  __int64 v19; // rdx
  tagDomLock *v20; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h] BYREF
  char v27; // [rsp+28h] [rbp-38h] BYREF
  __int64 v28; // [rsp+30h] [rbp-30h]
  char v29; // [rsp+38h] [rbp-28h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  char v31; // [rsp+48h] [rbp-18h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&DomainLockRef);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return 0LL;
  }
  v6 = 0LL;
  if ( v31 )
  {
    v5 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v27 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  PsGetCurrentThreadWin32Thread(v5, v4);
  if ( *((_DWORD *)a1 + 18) != -1 )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7, v9, v10);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess) )
    {
      DLT = DLT_WINEVENT::getDLT();
      DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
      v27 = 1;
      v28 = W32GetUserSessionState(v14, v13) + 43528;
      v29 = 0;
      v30 = 0LL;
      if ( DomainLockRef )
      {
        if ( v27 )
        {
          tagDomLock::UnLockExclusive(DomainLockRef);
        }
        else
        {
          tagDomLock::UnLockShared(DomainLockRef);
        }
      }
      v16 = *((unsigned int *)a1 + 18);
      v31 = 1;
      if ( xxxLoadHmodIndex(v16, v15) )
      {
        if ( v31 )
        {
          v17 = 0;
          v18 = &v27;
          do
          {
            if ( *((_QWORD *)v18 - 1) )
            {
              if ( *v18 )
              {
                tagDomLock::LockExclusive();
              }
              else
              {
                tagDomLock::LockShared();
              }
            }
            ++v17;
            v18 += 16;
          }
          while ( !v17 );
        }
        goto LABEL_20;
      }
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
    }
    return 0LL;
  }
LABEL_20:
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&DomainLockRef);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    if ( v31 && DomainLockRef )
    {
      if ( v27 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return 0LL;
  }
  if ( v31 )
  {
    v20 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v27 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  if ( *((_DWORD *)a1 + 18) == -1 )
  {
    return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))*((_QWORD *)a1 + 8);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  v22 = *((int *)a1 + 18);
  v23 = *(_QWORD *)(v6 + 456);
  v24 = *((_QWORD *)a1 + 8) + *(_QWORD *)(v23 + 8 * v22 + 416);
  if ( (_DWORD)v22 != -1 )
  {
    MakeExportSuppressedPfnValid(*((_QWORD *)a1 + 8) + *(_QWORD *)(v23 + 8 * v22 + 416));
  }
  return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))v24;
}
