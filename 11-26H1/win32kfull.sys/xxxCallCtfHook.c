/*
 * XREFs of xxxCallCtfHook
 * Callers:
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCHARHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 */

__int64 __fastcall xxxCallCtfHook(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  int v8; // r13d
  int v9; // r14d
  __int16 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // edi
  int v23; // edi
  __int64 v24; // rax
  int v27; // edi
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r9
  _KTHREAD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // [rsp+40h] [rbp-78h] BYREF
  __int64 v36[3]; // [rsp+48h] [rbp-70h] BYREF
  int v37; // [rsp+60h] [rbp-58h]
  int v38; // [rsp+64h] [rbp-54h]

  v4 = (int)a1;
  v5 = 0;
  v8 = a2;
  v9 = (unsigned __int16)a2 | ((unsigned __int16)a1 << 16);
  LODWORD(v35) = 0;
  v10 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040);
    if ( *(_QWORD *)(v14 + 856) )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
      v18 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      if ( v18 != *(_QWORD *)(W32GetUserSessionState(v17, v16) + 19840)
        && (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 520), 0, 0) & 0x1000000D) == 0 )
      {
        if ( *(_QWORD *)(v18 + 488) )
        {
          v19 = *(__int64 **)(v18 + 496);
          v20 = *v19;
          v21 = (unsigned int)(*(_DWORD *)(v18 + 712) | *(_DWORD *)(*v19 + 16));
          if ( ((*(_WORD *)(v18 + 712) | *(_WORD *)(*v19 + 16)) & 0x400) == 0
            || (v33 = *(_KTHREAD **)v18,
                v38 = 0,
                v36[0] = (unsigned int)PsGetThreadId(v33),
                v37 = v8,
                v36[2] = a3,
                v36[1] = (__int64)a4,
                !(unsigned int)xxxCallHook(0LL, v4, (__int64)v36, 9)) )
          {
            v22 = v4 - 2;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                v27 = v23 - 2;
                if ( v27 )
                {
                  if ( v27 != 2 )
                  {
                    return v5;
                  }
                  UserSessionState = W32GetUserSessionState(v20, v21);
                  return (unsigned int)fnHkINLPMOUSEHOOKSTRUCTEX(
                                         v9,
                                         a3,
                                         a4,
                                         0LL,
                                         *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 856LL),
                                         (int *)&v35);
                }
                else
                {
                  v34 = W32GetUserSessionState(v20, v21);
                  if ( v8 == 5 )
                  {
                    return (unsigned int)fnHkINLPCBTACTIVATESTRUCT(
                                           v9,
                                           a3,
                                           a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v34 + 21040) + 856LL));
                  }
                  else
                  {
                    return (unsigned int)fnHkINDWORD(
                                           v9,
                                           a3,
                                           (__int64)a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v34 + 21040) + 856LL),
                                           &v35);
                  }
                }
              }
              else
              {
                v24 = W32GetUserSessionState(v20, v21);
                return (unsigned int)fnHkINLPMSG(
                                       v9,
                                       a3,
                                       a4,
                                       0LL,
                                       *(_QWORD *)(*(_QWORD *)(v24 + 21040) + 856LL),
                                       0,
                                       &v35);
              }
            }
            else
            {
              v30 = *((_QWORD *)PtiCurrent() + 59);
              if ( v30 )
              {
                v10 = InternalMapVirtualKeyEx((unsigned int)a3, 0LL, *(_QWORD *)(*(_QWORD *)(v30 + 48) + 32LL));
              }
              if ( a3 == 231 && !(_BYTE)v10 && (v10 & 0x8000) == 0 )
              {
                a3 = (*(unsigned __int16 *)(v18 + 914) << 16) | 0xE7;
              }
              v31 = W32GetUserSessionState(231LL, v29);
              return (unsigned int)fnHkINLPCHARHOOKSTRUCT(
                                     v9,
                                     a3,
                                     a4,
                                     v32,
                                     *(_QWORD *)(*(_QWORD *)(v31 + 21040) + 856LL));
            }
          }
        }
      }
    }
  }
  return 0LL;
}
