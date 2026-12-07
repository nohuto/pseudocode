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
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 UserSessionState; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  ULONG_PTR *v27; // rax
  ULONG_PTR v28; // r8
  __int64 v29; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-38h] BYREF
  __int64 v31; // [rsp+48h] [rbp-30h]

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
    v20 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( v7 == -1 )
    {
      break;
    }
    v21 = ValidateHwnd(a1);
    v7 = v21;
    if ( !v21 )
    {
      UserSessionSwitchLeaveCrit(v18, v17);
      return 0LL;
    }
    if ( *(_QWORD *)(v21 + 16) == v20 )
    {
      v18 = *(_QWORD *)(v21 + 40);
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
  v31 = 0LL;
  if ( v7 != -1 )
  {
    BugCheckParameter3 = *(_QWORD *)(v20 + 448);
    *(_QWORD *)(v20 + 448) = &BugCheckParameter3;
    v31 = v7;
    HMLockObject(v7);
  }
  if ( (unsigned int)v8 < 0x400 )
  {
    _mm_lfence();
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, bool))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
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
    UserSessionState = W32GetUserSessionState(v18, v17, v19);
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                                + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                                + 72184))(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5);
  }
  v26 = v23;
  if ( BugCheckParameter3 != -1LL )
  {
    v27 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v25, v24);
    if ( v27 )
    {
      v28 = *v27;
    }
    else
    {
      v28 = 0LL;
    }
    v29 = *(_QWORD *)(v28 + 448);
    if ( (ULONG_PTR *)v29 != &BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v28, (ULONG_PTR)&BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v28 + 448) = *(_QWORD *)v29;
    HMUnlockObject(*(_QWORD *)(v29 + 8));
  }
  UserSessionSwitchLeaveCrit(v25, v24);
  return v26;
}
