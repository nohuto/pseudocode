/*
 * XREFs of PowerIsDisplayIdleExpired
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTimeFromLastInputEvent@CInputGlobals@@QEBA_NK@Z
 *     PowerIsDisplayBurstActive
 *     PowerIsDisplayRequired
 */

_BOOL8 __fastcall PowerIsDisplayIdleExpired(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v4; // ebp
  __int64 UserSessionState; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 *v9; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  BOOL v18; // edx
  int v19; // r8d
  BOOL IsDisplayBurstActive; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+48h] [rbp+10h] BYREF

  v24 = 0;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = *(unsigned __int64 **)(W32GetUserSessionState(v7, v6, v8) + 3048);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v9, 0);
  v10 = v9[10];
  ExReleasePushLockSharedEx(v9, 0);
  KeLeaveCriticalRegion();
  if ( v10 <= *(_QWORD *)(UserSessionState + 2840) )
  {
    IsDisplayBurstActive = PowerIsDisplayBurstActive(&v24, v11, v13);
    v19 = v24;
    v18 = !IsDisplayBurstActive;
  }
  else
  {
    v18 = 0;
    if ( *(_DWORD *)(UserSessionState + 2672) > v4 )
    {
      v14 = W32GetUserSessionState(v12, v11, v13);
      if ( CInputGlobals::IsTimeFromLastInputEvent(
             *(PULONG_PTR *)(v14 + 3048),
             *(_DWORD *)(UserSessionState + 2672) - v4)
        && !(unsigned int)PowerIsDisplayRequired(v16, v15, v17)
        && !PowerIsDisplayBurstActive(0LL, v22, v23) )
      {
        v18 = 1;
      }
    }
    v19 = 12;
  }
  if ( a2 )
  {
    *a2 = v18 ? v19 : 0;
  }
  return v18;
}
