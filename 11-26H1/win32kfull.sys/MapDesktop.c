/*
 * XREFs of MapDesktop
 * Callers:
 *     NtUserBuildHwndList
 *     UserCommitDesktopMemory
 *     xxxCreateDesktopEx
 *     xxxResolveDesktop
 *     xxxSetThreadDesktop
 *     zzzComposeDesktop
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_DESKTOP@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     GetDesktopView
 *     SetLastNtError
 */

__int64 __fastcall MapDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  NTSTATUS v3; // edi
  char v5; // r12
  _QWORD *ProcessWin32Process; // rax
  __int64 v7; // r14
  __int64 UserGdiSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // r13
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  __int64 v24; // [rsp+50h] [rbp-41h]
  __int64 v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h] BYREF
  __int64 v27; // [rsp+68h] [rbp-29h] BYREF
  PERESOURCE v28; // [rsp+70h] [rbp-21h] BYREF
  __int64 v29; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v30[56]; // [rsp+80h] [rbp-11h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v29 = 0LL;
  v3 = 0;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(a1, a2) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != 3 )
  {
    ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 24));
    v7 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && *ProcessWin32Process )
    {
      UserGdiSessionState = W32GetUserGdiSessionState();
      v9 = *(_QWORD *)(a1 + 24);
      if ( (v9 == *(_QWORD *)(UserGdiSessionState + 40)
         || (unsigned int)IsProcessDwm(v9)
         || (unsigned __int8)ObFindHandleForObject(
                               *(_QWORD *)(a1 + 24),
                               v2,
                               (__int64)ExDesktopObjectType,
                               0LL,
                               (__int64)&v27))
        && (v10 = *(_QWORD *)(v2 + 128),
            v11 = *(_DWORD *)v2,
            (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) == v11) )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_DESKTOP>::ObjectLock<>::ObjectLock<>((__int64)v30);
        v28 = *(PERESOURCE *)(W32GetUserSessionState(v13, v12, v14, v15) + 43568);
        LockRefactorStagingAssertOwned(&v28, v16, v17, v18);
        if ( GetDesktopView(v7, v2) )
        {
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v30);
          goto LABEL_16;
        }
        v19 = (_QWORD *)Win32AllocPoolWithQuotaZInit(24LL, 1768977237LL);
        if ( v19 )
        {
          v20 = *(_QWORD *)(a1 + 24);
          v25 = 4096LL;
          LODWORD(v24) = 2;
          LODWORD(v23) = 0x400000;
          LODWORD(v22) = 2;
          v3 = MmMapViewOfSection(v10, v20, (__int64)&v26, 0LL, 0LL, (__int64)&v25, (__int64)&v29, v22, v23, v24);
          if ( v3 < 0 )
          {
            Win32FreePool(v19);
          }
          else
          {
            v19[1] = v2;
            v19[2] = v26;
            *v19 = *(_QWORD *)(v7 + 704);
            *(_QWORD *)(v7 + 704) = v19;
          }
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v30);
          if ( v3 >= 0 )
          {
            goto LABEL_16;
          }
        }
        else
        {
          v3 = STATUS_NO_MEMORY;
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v30);
        }
      }
      else
      {
        v3 = STATUS_ACCESS_DENIED;
      }
    }
    else
    {
      v3 = STATUS_INVALID_PARAMETER;
    }
    SetLastNtError(v3);
  }
LABEL_16:
  if ( v5 )
  {
    UserSessionSwitchLeaveCrit();
  }
  return (unsigned int)v3;
}
