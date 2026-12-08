/*
 * XREFs of xxxProcessAsyncSendMessage
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     xxxSendMessage
 */

__int64 __fastcall xxxProcessAsyncSendMessage(__int64 a1, __int64 a2, __int64 a3, __int128 **a4)
{
  __int128 *v4; // rdi
  unsigned int v7; // r15d
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagWND **v20; // r14
  struct tagWND *v21; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR *v26; // rax
  ULONG_PTR v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rbx
  unsigned __int16 v30; // r14
  __int128 v31; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v33[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *a4;
  v31 = 0LL;
  v7 = a2;
  v8 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  result = W32GetUserSessionState(v10, v9);
  v13 = *(_QWORD *)(result + 21040);
  if ( (unsigned __int64)(unsigned __int16)v8 < *(_QWORD *)(v13 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v13, v12);
    v17 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 21064) * (unsigned int)(unsigned __int16)v8
        + *(_QWORD *)(UserSessionState + 21056);
    v20 = (struct tagWND **)HMPkheFromPhe(v17);
    result = 0x7FFFLL;
    LOWORD(v8) = HIWORD(v8) & 0x7FFF;
    if ( ((HIWORD(v8) & 0x7FFF) == *(_WORD *)(v17 + 26)
       || (_WORD)v8 == 0x7FFF
       || !(_WORD)v8 && (result = PsGetCurrentProcessWow64Process()) != 0)
      && (*(_BYTE *)(v17 + 25) & 1) == 0
      && *(_BYTE *)(v17 + 24) == 1 )
    {
      v21 = *v20;
      if ( *v20 )
      {
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v19, v18);
        if ( CurrentThreadWin32Thread )
        {
          v23 = *CurrentThreadWin32Thread;
        }
        else
        {
          v23 = 0LL;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v23 + 448);
        *(_QWORD *)(v23 + 448) = BugCheckParameter3;
        BugCheckParameter3[1] = (ULONG_PTR)v21;
        HMLockObject((__int64)v21);
        if ( v7 == 26 || v7 == 27 )
        {
          if ( v4 )
          {
            v29 = -1LL;
            if ( v4 == (__int128 *)-1LL )
            {
              v33[0] = 0;
              *((_QWORD *)&v31 + 1) = v33;
              do
              {
                ++v29;
              }
              while ( v33[v29] );
              LODWORD(v31) = 2 * v29;
              v4 = &v31;
              DWORD1(v31) = (2 * v29 + 2) & 0x7FFFFFFF;
            }
            else
            {
              v30 = (unsigned __int16)v4;
              if ( (unsigned int)UserGetAtomName((unsigned __int16)v4, (__int64)v33, 260LL) )
              {
                *((_QWORD *)&v31 + 1) = v33;
                do
                {
                  ++v29;
                }
                while ( v33[v29] );
                LODWORD(v31) = 2 * v29;
                v4 = &v31;
                DWORD1(v31) = (2 * v29 + 2) & 0x7FFFFFFF;
              }
              else
              {
                v4 = 0LL;
              }
              UserDeleteAtom(v30);
            }
          }
          *a4 = 0LL;
        }
        else if ( v7 == 834 )
        {
          xxxEndGetWidnowTrackInfoAsync(v21);
          goto LABEL_12;
        }
        xxxSendMessage(v21, v7, a3, v4);
LABEL_12:
        v26 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v25, v24);
        if ( v26 )
        {
          v27 = *v26;
        }
        else
        {
          v27 = 0LL;
        }
        v28 = *(_QWORD *)(v27 + 448);
        if ( (ULONG_PTR *)v28 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v27, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
        *(_QWORD *)(v27 + 448) = *(_QWORD *)v28;
        return HMUnlockObject(*(_QWORD *)(v28 + 8));
      }
    }
  }
  return result;
}
