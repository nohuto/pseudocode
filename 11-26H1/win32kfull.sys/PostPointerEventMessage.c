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

__int64 __fastcall PostPointerEventMessage(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // r15
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r12
  _QWORD *v13; // rdi
  struct tagWND *v14; // rbx
  const struct tagTHREADINFO *v15; // rsi
  _DWORD *v16; // rbx
  int CurrentWin32kSessionId; // eax
  __int64 v18; // [rsp+88h] [rbp+17h] BYREF
  __int64 v19; // [rsp+90h] [rbp+1Fh] BYREF
  InputTransform *v20; // [rsp+98h] [rbp+27h] BYREF
  struct tagQ *v21; // [rsp+A0h] [rbp+2Fh] BYREF

  v5 = a3;
  result = W32GetUserSessionState(a1, a2, a3);
  v12 = (_QWORD *)(result + 17744);
  v13 = *(_QWORD **)(result + 17744);
  if ( !a4 )
  {
    result = PHIDTtoPT(a1);
    v5 = (int)result;
  }
  if ( v13 != v12 )
  {
    result = a4;
    while ( 1 )
    {
      v14 = (struct tagWND *)*(v13 - 2);
      v15 = (const struct tagTHREADINFO *)*((_QWORD *)v14 + 2);
      if ( (_DWORD)result )
      {
        break;
      }
      if ( *((_DWORD *)v13 - 2) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312);
        if ( *((_QWORD *)v15 + 61) == v10
          && (*(_DWORD *)(a1 + 24) != 7 || ShouldReceiveTouchpadMessages(v15, *(_QWORD *)v14)) )
        {
          PostMessage(v14, a2, v5, *(_QWORD *)(a1 + 800));
        }
        goto LABEL_22;
      }
LABEL_23:
      v13 = (_QWORD *)*v13;
      if ( v13 == v12 )
      {
        return result;
      }
    }
    if ( a2 == 568 && (unsigned __int64)(v5 - 1) <= 1 )
    {
      v16 = *(_DWORD **)(*((_QWORD *)v15 + 61) + 40LL);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      LODWORD(v9) = *v16 == CurrentWin32kSessionId;
      if ( *v16 == CurrentWin32kSessionId )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312);
      if ( *((_QWORD *)v15 + 61) == v9 )
      {
        LODWORD(v9) = 1;
LABEL_12:
        if ( *(_DWORD *)(a1 + 24) == 7 )
        {
          LODWORD(v9) = ShouldReceiveTouchpadMessages(v15, *(_QWORD *)*(v13 - 2));
        }
        if ( (_DWORD)v9 )
        {
          v20 = (InputTransform *)*(v13 - 2);
          v18 = 0LL;
          v19 = *((_QWORD *)v20 + 2);
          v21 = *(struct tagQ **)(v19 + 464);
          if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                               (__int64 *)&v21,
                               (__int64 *)&v20,
                               &v19,
                               a2,
                               0LL,
                               (_DWORD *)&v18 + 1,
                               &v18) )
          {
            PostInputMessage(
              v21,
              v20,
              a2,
              v5,
              *(_QWORD *)(a1 + 800),
              0,
              0LL,
              0LL,
              0,
              0LL,
              0LL,
              0LL,
              SHIDWORD(v18),
              v18,
              v19,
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
