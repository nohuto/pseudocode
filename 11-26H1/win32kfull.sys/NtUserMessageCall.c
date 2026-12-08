/*
 * XREFs of NtUserMessageCall
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserMessageCall(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 v7; // rbx
  __int64 v8; // rbp
  char v9; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 UserSessionState; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  ULONG_PTR *v26; // rax
  ULONG_PTR v27; // r8
  __int64 v28; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+48h] [rbp-30h]

  v7 = 0LL;
  v8 = a2;
  v9 = 0;
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSetLastError(87);
    return 0LL;
  }
  if ( a6 == 694 )
  {
    return 0LL;
  }
  if ( ((a1 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 && (unsigned int)(a6 - 695) <= 1 )
  {
    v7 = -1LL;
LABEL_10:
    v9 = 1;
    goto LABEL_11;
  }
  if ( a6 != 689 || a2 - 992 <= 8 )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( v9 )
  {
    goto LABEL_13;
  }
  EnterSharedCrit(0LL, 1LL);
  while ( 1 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v15, v14);
    v19 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( v7 == -1 )
    {
      break;
    }
    v20 = ValidateHwnd(a1);
    v7 = v20;
    if ( !v20 )
    {
      UserSessionSwitchLeaveCrit(v18, v17);
      return 0LL;
    }
    if ( *(_QWORD *)(v20 + 16) == v19 )
    {
      v18 = *(_QWORD *)(v20 + 40);
      if ( (*(_BYTE *)(v18 + 18) & 4) == 0 )
      {
        break;
      }
    }
    if ( v9 )
    {
      break;
    }
    v9 = 1;
    UserSessionSwitchLeaveCrit(v18, v17);
LABEL_13:
    EnterCrit(0LL, 1LL);
  }
  BugCheckParameter3 = -1LL;
  v30 = 0LL;
  if ( v7 != -1 )
  {
    BugCheckParameter3 = *(_QWORD *)(v19 + 448);
    *(_QWORD *)(v19 + 448) = &BugCheckParameter3;
    v30 = v7;
    HMLockObject(v7);
  }
  if ( (unsigned int)v8 < 0x400 )
  {
    _mm_lfence();
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, bool))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5,
            a6,
            a7 != 0);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v18, v17);
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                                + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                                + 72184))(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5);
  }
  v25 = v22;
  if ( BugCheckParameter3 != -1LL )
  {
    v26 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v24, v23);
    if ( v26 )
    {
      v27 = *v26;
    }
    else
    {
      v27 = 0LL;
    }
    v28 = *(_QWORD *)(v27 + 448);
    if ( (ULONG_PTR *)v28 != &BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v27, (ULONG_PTR)&BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v27 + 448) = *(_QWORD *)v28;
    HMUnlockObject(*(_QWORD *)(v28 + 8));
  }
  UserSessionSwitchLeaveCrit(v24, v23);
  return v25;
}
