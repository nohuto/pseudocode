/*
 * XREFs of xxxRestoreWindowFromDeferredStateIfNeeded
 * Callers:
 *     NtUserRestoreWindowDpiChanges
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     xxxNotifyMonitorChanged
 */

__int64 __fastcall xxxRestoreWindowFromDeferredStateIfNeeded(__int64 a1)
{
  struct tagRECT *v1; // rdi
  unsigned __int16 v3; // si
  __int64 result; // rax
  __int64 v5; // r9
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // ebp
  __int64 UserSessionState; // rax
  __int64 v11; // r9

  v1 = 0LL;
  v3 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 286LL);
  if ( !v3 )
  {
    return 0LL;
  }
  if ( IsTopLevelWindow(a1) || !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL) + 286LL) )
  {
    result = SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, 0LL, 1LL, v5);
    v8 = *(_QWORD *)(a1 + 40);
    v9 = result;
    if ( v3 == *(_WORD *)(v8 + 284) )
    {
      *(_DWORD *)(a1 + 380) &= ~0x40000u;
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v8, v6, v7);
      if ( GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v11) )
      {
        v1 = (struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
      }
      xxxNotifyMonitorChanged((struct tagWND *)a1, v1, 0LL, v3);
      return v9;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 380) &= ~0x40u;
    return 1LL;
  }
  return result;
}
