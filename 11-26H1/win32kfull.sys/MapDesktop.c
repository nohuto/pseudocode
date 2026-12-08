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

__int64 __fastcall MapDesktop(__int64 a1)
{
  __int64 v1; // r15
  NTSTATUS v2; // edi
  char v4; // r12
  _QWORD *ProcessWin32Process; // rax
  __int64 v6; // r14
  __int64 UserGdiSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v17; // [rsp+40h] [rbp-51h]
  __int64 v18; // [rsp+48h] [rbp-49h]
  __int64 v19; // [rsp+50h] [rbp-41h]
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  __int64 v21; // [rsp+60h] [rbp-31h] BYREF
  __int64 v22; // [rsp+68h] [rbp-29h] BYREF
  PERESOURCE v23; // [rsp+70h] [rbp-21h] BYREF
  __int64 v24; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v25[56]; // [rsp+80h] [rbp-11h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v24 = 0LL;
  v2 = 0;
  v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != 3 )
  {
    ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 24));
    v6 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && *ProcessWin32Process )
    {
      UserGdiSessionState = W32GetUserGdiSessionState();
      v8 = *(_QWORD *)(a1 + 24);
      if ( (v8 == *(_QWORD *)(UserGdiSessionState + 40)
         || (unsigned int)IsProcessDwm(v8)
         || (unsigned __int8)ObFindHandleForObject(
                               *(_QWORD *)(a1 + 24),
                               v1,
                               (__int64)ExDesktopObjectType,
                               0LL,
                               (__int64)&v22))
        && (v9 = *(_QWORD *)(v1 + 128),
            v10 = *(_DWORD *)v1,
            (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) == v10) )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_DESKTOP>::ObjectLock<>::ObjectLock<>((__int64)v25);
        v23 = *(PERESOURCE *)(W32GetUserSessionState(v12, v11) + 43568);
        LockRefactorStagingAssertOwned(&v23, v13);
        if ( GetDesktopView(v6, v1) )
        {
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v25);
          goto LABEL_16;
        }
        v14 = (_QWORD *)Win32AllocPoolWithQuotaZInit(24LL, 1768977237LL);
        if ( v14 )
        {
          v15 = *(_QWORD *)(a1 + 24);
          v20 = 4096LL;
          LODWORD(v19) = 2;
          LODWORD(v18) = 0x400000;
          LODWORD(v17) = 2;
          v2 = MmMapViewOfSection(v9, v15, (__int64)&v21, 0LL, 0LL, (__int64)&v20, (__int64)&v24, v17, v18, v19);
          if ( v2 < 0 )
          {
            Win32FreePool(v14);
          }
          else
          {
            v14[1] = v1;
            v14[2] = v21;
            *v14 = *(_QWORD *)(v6 + 704);
            *(_QWORD *)(v6 + 704) = v14;
          }
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v25);
          if ( v2 >= 0 )
          {
            goto LABEL_16;
          }
        }
        else
        {
          v2 = STATUS_NO_MEMORY;
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v25);
        }
      }
      else
      {
        v2 = STATUS_ACCESS_DENIED;
      }
    }
    else
    {
      v2 = STATUS_INVALID_PARAMETER;
    }
    SetLastNtError(v2);
  }
LABEL_16:
  if ( v4 )
  {
    UserSessionSwitchLeaveCrit();
  }
  return (unsigned int)v2;
}
