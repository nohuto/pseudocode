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
        __int64 a2,
        __int64 a3,
        __int64 a4))(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  tagDomLock *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 CurrentProcess; // rax
  unsigned int DLT; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r14d
  char *v22; // rsi
  __int64 v23; // rdx
  tagDomLock *v24; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h] BYREF
  char v31; // [rsp+28h] [rbp-38h] BYREF
  __int64 v32; // [rsp+30h] [rbp-30h]
  char v33; // [rsp+38h] [rbp-28h]
  __int64 v34; // [rsp+40h] [rbp-20h]
  char v35; // [rsp+48h] [rbp-18h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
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
  v8 = 0LL;
  if ( v35 )
  {
    v7 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v31 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  PsGetCurrentThreadWin32Thread(v7, v6);
  if ( *((_DWORD *)a1 + 18) != -1 )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9, v11, v12);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess) )
    {
      DLT = DLT_WINEVENT::getDLT();
      DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
      v31 = 1;
      v32 = W32GetUserSessionState(v16, v15, v17, v18) + 43528;
      v33 = 0;
      v34 = 0LL;
      if ( DomainLockRef )
      {
        if ( v31 )
        {
          tagDomLock::UnLockExclusive(DomainLockRef);
        }
        else
        {
          tagDomLock::UnLockShared(DomainLockRef);
        }
      }
      v20 = *((unsigned int *)a1 + 18);
      v35 = 1;
      if ( xxxLoadHmodIndex(v20, v19) )
      {
        if ( v35 )
        {
          v21 = 0;
          v22 = &v31;
          do
          {
            if ( *((_QWORD *)v22 - 1) )
            {
              if ( *v22 )
              {
                tagDomLock::LockExclusive();
              }
              else
              {
                tagDomLock::LockShared();
              }
            }
            ++v21;
            v22 += 16;
          }
          while ( !v21 );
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
    if ( v35 && DomainLockRef )
    {
      if ( v31 )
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
  if ( v35 )
  {
    v24 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v31 )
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
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v24, v23);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  v26 = *((int *)a1 + 18);
  v27 = *(_QWORD *)(v8 + 456);
  v28 = *((_QWORD *)a1 + 8) + *(_QWORD *)(v27 + 8 * v26 + 416);
  if ( (_DWORD)v26 != -1 )
  {
    MakeExportSuppressedPfnValid(*((_QWORD *)a1 + 8) + *(_QWORD *)(v27 + 8 * v26 + 416));
  }
  return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))v28;
}
