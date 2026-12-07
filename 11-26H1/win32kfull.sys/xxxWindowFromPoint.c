/*
 * XREFs of xxxWindowFromPoint
 * Callers:
 *     NtUserWindowFromPoint
 * Callees:
 *     ?WindowFromPoint@Win32k@InputTraceLogging@@SAXAEBUtagPOINT@@PEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 */

struct tagWND *__fastcall xxxWindowFromPoint(struct tagPOINT a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR *v20; // rax
  ULONG_PTR v21; // rcx
  ULONG_PTR *v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR *v24; // rax
  ULONG_PTR v25; // rcx
  ULONG_PTR *v26; // rdx
  __int64 v27; // rcx
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 UserSessionState; // rbx
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rbx
  struct tagWND **v39; // r14
  ULONG_PTR v41[2]; // [rsp+40h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF
  struct tagPOINT v43; // [rsp+80h] [rbp+20h] BYREF

  v43 = a1;
  v3 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD))PsGetCurrentThreadWin32Thread)(a1, a2);
  v6 = 0LL;
  if ( !v3 )
  {
    return 0LL;
  }
  v7 = *v3;
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 496);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(v8 + 24);
  if ( !v9 )
  {
    return 0LL;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v11 + 448);
  *(_QWORD *)(v11 + 448) = BugCheckParameter3;
  BugCheckParameter3[1] = v9;
  HMLockObject(v9);
  if ( (unsigned int)IsWindowDesktopComposed(v9) )
  {
    v14 = *(_QWORD *)(v9 + 112);
    v15 = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
    if ( v15 )
    {
      v16 = *v15;
    }
    else
    {
      v16 = 0LL;
    }
    v41[0] = *(_QWORD *)(v16 + 448);
    *(_QWORD *)(v16 + 448) = v41;
    v41[1] = v14;
    if ( v14 )
    {
      HMLockObject(v14);
    }
    v17 = (unsigned int)xxxDCEWindowHitTest(*(struct tagWND **)(v9 + 112), 0, 0LL, 0LL, a1, 0LL, 3);
    v20 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v19, v18);
    if ( v20 )
    {
      v21 = *v20;
    }
    else
    {
      v21 = 0LL;
    }
    v22 = *(ULONG_PTR **)(v21 + 448);
    if ( v22 != v41 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v21, (ULONG_PTR)v41, 0LL);
    }
    *(_QWORD *)(v21 + 448) = *v22;
    v23 = v22[1];
    if ( v23 )
    {
      HMUnlockObject(v23);
    }
  }
  else
  {
    v17 = xxxWindowHitTest2(v9, a1, 0LL, 1u);
  }
  v24 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v23, v22);
  if ( v24 )
  {
    v25 = *v24;
  }
  else
  {
    v25 = 0LL;
  }
  v26 = *(ULONG_PTR **)(v25 + 448);
  if ( v26 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v25, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(v25 + 448) = *v26;
  v27 = v26[1];
  if ( v27 )
  {
    HMUnlockObject(v27);
  }
  PsGetCurrentThreadWin32Thread(v27, v26);
  v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v17 < *(_QWORD *)(v32 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v32, v31, v33);
    v38 = *(_DWORD *)(W32GetUserSessionState(v36, v35, v37) + 21064) * (unsigned int)(unsigned __int16)v17
        + *(_QWORD *)(UserSessionState + 21056);
    v39 = (struct tagWND **)HMPkheFromPhe(v38);
    LOWORD(v17) = HIWORD(v17) & 0x7FFF;
    if ( ((HIWORD(v17) & 0x7FFF) == *(_WORD *)(v38 + 26)
       || (_WORD)v17 == 0x7FFF
       || !(_WORD)v17 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v38 + 25) & 1) == 0
      && *(_BYTE *)(v38 + 24) == 1 )
    {
      v6 = *v39;
    }
  }
  InputTraceLogging::Win32k::WindowFromPoint(&v43, v6);
  return v6;
}
