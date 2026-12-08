/*
 * XREFs of FreeWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ForceEmptyClipboard
 */

__int64 __fastcall FreeWindowStation(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  void *v3; // rcx
  bool v4; // bl
  struct _RTL_ATOM_TABLE *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  void *v8; // rcx
  _EX_RUNDOWN_REF *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD v28[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v29; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v29 = 0LL;
  *(_DWORD *)(v2 + 32) |= 0x10u;
  v3 = *(void **)(v2 + 176);
  if ( v3 )
  {
    Win32FreePool(v3);
    *(_QWORD *)(v2 + 176) = 0LL;
    *(_DWORD *)(v2 + 168) = 0;
  }
  if ( (*(_DWORD *)(v2 + 32) & 4) == 0 && *(_QWORD *)(W32GetUserSessionState(v3, a2) + 64096) )
  {
    UserSessionState = W32GetUserSessionState(v15, v14);
    KeSetEvent(*(PRKEVENT *)(UserSessionState + 64096), 1, 0);
    v19 = W32GetUserSessionState(v18, v17);
    ObfDereferenceObject(*(PVOID *)(v19 + 64096));
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 64096) = 0LL;
  }
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE();
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  v5 = *(struct _RTL_ATOM_TABLE **)(v2 + 136);
  if ( v5 )
  {
    RtlDestroyAtomTable(v5);
  }
  ForceEmptyClipboard((struct tagWINDOWSTATION *)v2);
  while ( 1 )
  {
    v7 = *(_QWORD *)(v2 + 120);
    if ( !v7 )
    {
      break;
    }
    v29 = *(_QWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = *(_QWORD *)(v7 + 240);
    *(_QWORD *)(v29 + 240) = 0LL;
    *(_DWORD *)(v29 + 380) &= ~0x800000u;
    HMAssignmentUnlock((__int64)&v29);
  }
  if ( (*(_DWORD *)(v2 + 32) & 4) == 0 )
  {
    v22 = *(_QWORD *)(v2 + 40);
    if ( v22 )
    {
      v23 = *(_QWORD *)(v22 + 24);
      while ( v22 != v23 )
      {
        v24 = *(_QWORD *)(v22 + 16);
        HMMarkObjectDestroy(v22);
        *(_DWORD *)(v22 + 32) |= 0x20000000u;
        v28[0] = v2 + 40;
        v28[1] = v24;
        HMAssignmentLock((__int64)v28, 0LL);
        v22 = *(_QWORD *)(v2 + 40);
      }
      HMMarkObjectDestroy(v22);
      *(_DWORD *)(v22 + 32) |= 0x20000000u;
      HMAssignmentUnlock(v2 + 40);
      v27 = W32GetUserSessionState(v26, v25);
      *(_DWORD *)(v27 + 70304) |= 0x10000u;
    }
  }
  v8 = *(void **)(v2 + 160);
  if ( v8 )
  {
    Win32FreePool(v8);
    *(_QWORD *)(v2 + 160) = 0LL;
  }
  v9 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v8, v6);
  ExReleaseRundownProtection(v9 + 8082);
  if ( !v4 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  return 0LL;
}
