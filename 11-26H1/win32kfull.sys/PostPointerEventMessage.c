/*
 * XREFs of PostPointerEventMessage
 * Callers:
 *     PostDeviceNotification
 *     PostPointerDeviceInRangeMessage
 *     PostPointerDeviceOutOfRangeMessage
 * Callees:
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     _PostMessage
 *     AdjustPwndPtiPqForDelegation
 *     PHIDTtoPT
 *     PostInputMessage
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall PostPointerEventMessage(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // r13d
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r12
  _QWORD *v12; // rdi
  struct tagWND *v13; // rbx
  const struct tagTHREADINFO *v14; // rsi
  _DWORD *v15; // rbx
  int CurrentWin32kSessionId; // eax
  __int64 v17; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+90h] [rbp+1Fh] BYREF
  InputTransform *v19; // [rsp+98h] [rbp+27h] BYREF
  struct tagQ *v20; // [rsp+A0h] [rbp+2Fh] BYREF

  v6 = a2;
  result = W32GetUserSessionState(a1, a2);
  v11 = (_QWORD *)(result + 17744);
  v12 = *(_QWORD **)(result + 17744);
  if ( !a4 )
  {
    result = PHIDTtoPT(a1);
    a3 = (int)result;
  }
  if ( v12 != v11 )
  {
    result = a4;
    while ( 1 )
    {
      v13 = (struct tagWND *)*(v12 - 2);
      v14 = (const struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
      if ( (_DWORD)result )
      {
        break;
      }
      if ( *((_DWORD *)v12 - 2) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312);
        if ( *((_QWORD *)v14 + 61) == v10
          && (*(_DWORD *)(a1 + 24) != 7 || ShouldReceiveTouchpadMessages(v14, *(_QWORD *)v13)) )
        {
          PostMessage(v13, v6, a3, *(_QWORD *)(a1 + 800));
        }
        goto LABEL_22;
      }
LABEL_23:
      v12 = (_QWORD *)*v12;
      if ( v12 == v11 )
      {
        return result;
      }
    }
    if ( v6 == 568 && (unsigned __int64)(a3 - 1) <= 1 )
    {
      v15 = *(_DWORD **)(*((_QWORD *)v14 + 61) + 40LL);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v9 = *v15 == CurrentWin32kSessionId;
      if ( *v15 == CurrentWin32kSessionId )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312);
      if ( *((_QWORD *)v14 + 61) == v9 )
      {
        v9 = 1LL;
LABEL_12:
        if ( *(_DWORD *)(a1 + 24) == 7 )
        {
          v9 = ShouldReceiveTouchpadMessages(v14, *(_QWORD *)*(v12 - 2));
        }
        if ( (_DWORD)v9 )
        {
          v19 = (InputTransform *)*(v12 - 2);
          v17 = 0LL;
          v18 = *((_QWORD *)v19 + 2);
          v20 = *(struct tagQ **)(v18 + 464);
          if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                               (__int64 *)&v20,
                               (__int64 *)&v19,
                               &v18,
                               v6,
                               0LL,
                               (_DWORD *)&v17 + 1,
                               &v17) )
          {
            PostInputMessage(
              v20,
              v19,
              v6,
              a3,
              *(_QWORD *)(a1 + 800),
              0,
              0LL,
              0LL,
              0,
              0LL,
              0LL,
              0LL,
              SHIDWORD(v17),
              v17,
              v18,
              -1LL);
          }
        }
      }
    }
LABEL_22:
    result = a4;
    goto LABEL_23;
  }
  return result;
}
