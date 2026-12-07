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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagWND **v26; // r14
  struct tagWND *v27; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR *v32; // rax
  ULONG_PTR v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rbx
  unsigned __int16 v36; // r14
  __int128 v37; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v39[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *a4;
  v37 = 0LL;
  v7 = a2;
  v8 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  result = W32GetUserSessionState(v10, v9, v11, v12);
  v17 = *(_QWORD *)(result + 21040);
  if ( (unsigned __int64)(unsigned __int16)v8 < *(_QWORD *)(v17 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v17, v14, v15, v16);
    v23 = *(_DWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21064) * (unsigned int)(unsigned __int16)v8
        + *(_QWORD *)(UserSessionState + 21056);
    v26 = (struct tagWND **)HMPkheFromPhe(v23);
    result = 0x7FFFLL;
    LOWORD(v8) = HIWORD(v8) & 0x7FFF;
    if ( ((HIWORD(v8) & 0x7FFF) == *(_WORD *)(v23 + 26)
       || (_WORD)v8 == 0x7FFF
       || !(_WORD)v8 && (result = PsGetCurrentProcessWow64Process()) != 0)
      && (*(_BYTE *)(v23 + 25) & 1) == 0
      && *(_BYTE *)(v23 + 24) == 1 )
    {
      v27 = *v26;
      if ( *v26 )
      {
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v25, v24);
        if ( CurrentThreadWin32Thread )
        {
          v29 = *CurrentThreadWin32Thread;
        }
        else
        {
          v29 = 0LL;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v29 + 448);
        *(_QWORD *)(v29 + 448) = BugCheckParameter3;
        BugCheckParameter3[1] = (ULONG_PTR)v27;
        HMLockObject((__int64)v27);
        if ( v7 == 26 || v7 == 27 )
        {
          if ( v4 )
          {
            v35 = -1LL;
            if ( v4 == (__int128 *)-1LL )
            {
              v39[0] = 0;
              *((_QWORD *)&v37 + 1) = v39;
              do
              {
                ++v35;
              }
              while ( v39[v35] );
              LODWORD(v37) = 2 * v35;
              v4 = &v37;
              DWORD1(v37) = (2 * v35 + 2) & 0x7FFFFFFF;
            }
            else
            {
              v36 = (unsigned __int16)v4;
              if ( (unsigned int)UserGetAtomName((unsigned __int16)v4, (__int64)v39, 260LL) )
              {
                *((_QWORD *)&v37 + 1) = v39;
                do
                {
                  ++v35;
                }
                while ( v39[v35] );
                LODWORD(v37) = 2 * v35;
                v4 = &v37;
                DWORD1(v37) = (2 * v35 + 2) & 0x7FFFFFFF;
              }
              else
              {
                v4 = 0LL;
              }
              UserDeleteAtom(v36);
            }
          }
          *a4 = 0LL;
        }
        else if ( v7 == 834 )
        {
          xxxEndGetWidnowTrackInfoAsync(v27);
          goto LABEL_12;
        }
        xxxSendMessage(v27, v7, a3, v4);
LABEL_12:
        v32 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v31, v30);
        if ( v32 )
        {
          v33 = *v32;
        }
        else
        {
          v33 = 0LL;
        }
        v34 = *(_QWORD *)(v33 + 448);
        if ( (ULONG_PTR *)v34 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v33, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
        *(_QWORD *)(v33 + 448) = *(_QWORD *)v34;
        return HMUnlockObject(*(_QWORD *)(v34 + 8));
      }
    }
  }
  return result;
}
