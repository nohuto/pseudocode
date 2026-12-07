/*
 * XREFs of FreeWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ForceEmptyClipboard
 */

__int64 __fastcall FreeWindowStation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  void *v4; // rcx
  bool v5; // bl
  struct _RTL_ATOM_TABLE *v6; // rcx
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rax
  void *v10; // rcx
  _EX_RUNDOWN_REF *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rbp
  __int64 v26; // r15
  __int64 v27; // rdi
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  _QWORD v32[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v33; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v33 = 0LL;
  *(_DWORD *)(v3 + 32) |= 0x10u;
  v4 = *(void **)(v3 + 176);
  if ( v4 )
  {
    Win32FreePool(v4);
    *(_QWORD *)(v3 + 176) = 0LL;
    *(_DWORD *)(v3 + 168) = 0;
  }
  if ( (*(_DWORD *)(v3 + 32) & 4) == 0 && *(_QWORD *)(W32GetUserSessionState((_DWORD)v4, a2, a3) + 64096) )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)v4, a2, v16);
    KeSetEvent(*(PRKEVENT *)(UserSessionState + 64096), 1, 0);
    v21 = W32GetUserSessionState(v19, v18, v20);
    ObfDereferenceObject(*(PVOID *)(v21 + 64096));
    *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 64096) = 0LL;
  }
  v5 = IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v4, a2);
  if ( !v5 )
  {
    EnterCrit(1LL, 0LL);
  }
  v6 = *(struct _RTL_ATOM_TABLE **)(v3 + 136);
  if ( v6 )
  {
    RtlDestroyAtomTable(v6);
  }
  ForceEmptyClipboard((struct tagWINDOWSTATION *)v3);
  while ( 1 )
  {
    v9 = *(_QWORD *)(v3 + 120);
    if ( !v9 )
    {
      break;
    }
    v33 = *(_QWORD *)(v3 + 120);
    *(_QWORD *)(v3 + 120) = *(_QWORD *)(v9 + 240);
    *(_QWORD *)(v33 + 240) = 0LL;
    *(_DWORD *)(v33 + 380) &= ~0x800000u;
    HMAssignmentUnlock((__int64)&v33);
  }
  if ( (*(_DWORD *)(v3 + 32) & 4) == 0 )
  {
    v25 = *(_QWORD *)(v3 + 40);
    if ( v25 )
    {
      v26 = *(_QWORD *)(v25 + 24);
      while ( v25 != v26 )
      {
        v27 = *(_QWORD *)(v25 + 16);
        HMMarkObjectDestroy(v25);
        *(_DWORD *)(v25 + 32) |= 0x20000000u;
        v32[0] = v3 + 40;
        v32[1] = v27;
        HMAssignmentLock((__int64)v32, 0LL);
        v25 = *(_QWORD *)(v3 + 40);
      }
      HMMarkObjectDestroy(v25);
      *(_DWORD *)(v25 + 32) |= 0x20000000u;
      HMAssignmentUnlock(v3 + 40);
      v31 = W32GetUserSessionState(v29, v28, v30);
      *(_DWORD *)(v31 + 70304) |= 0x10000u;
    }
  }
  v10 = *(void **)(v3 + 160);
  if ( v10 )
  {
    Win32FreePool(v10);
    *(_QWORD *)(v3 + 160) = 0LL;
  }
  v11 = (_EX_RUNDOWN_REF *)W32GetUserSessionState((_DWORD)v10, v7, v8);
  ExReleaseRundownProtection(v11 + 8082);
  if ( !v5 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  }
  return 0LL;
}
