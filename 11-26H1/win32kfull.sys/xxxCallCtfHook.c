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
  __int64 v7; // rbp
  int v8; // r13d
  unsigned int v9; // r14d
  __int16 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // edi
  int v29; // edi
  __int64 v30; // rax
  int v33; // edi
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // r9
  _KTHREAD *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp-78h] BYREF
  __int64 v43[3]; // [rsp+48h] [rbp-70h] BYREF
  int v44; // [rsp+60h] [rbp-58h]
  int v45; // [rsp+64h] [rbp-54h]

  v4 = (int)a1;
  v5 = 0;
  v7 = a3;
  v8 = a2;
  v9 = (unsigned __int16)a2 | ((unsigned __int16)a1 << 16);
  LODWORD(v42) = 0;
  v10 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040);
    if ( *(_QWORD *)(v16 + 856) )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
      v22 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      if ( v22 != *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 19840)
        && (_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 520), 0, 0) & 0x1000000D) == 0 )
      {
        if ( *(_QWORD *)(v22 + 488) )
        {
          v25 = *(__int64 **)(v22 + 496);
          v26 = *v25;
          v27 = (unsigned int)(*(_DWORD *)(v22 + 712) | *(_DWORD *)(*v25 + 16));
          if ( ((*(_WORD *)(v22 + 712) | *(_WORD *)(*v25 + 16)) & 0x400) == 0
            || (v40 = *(_KTHREAD **)v22,
                v45 = 0,
                v43[0] = (unsigned int)PsGetThreadId(v40),
                v44 = v8,
                v43[2] = v7,
                v43[1] = (__int64)a4,
                !(unsigned int)xxxCallHook(0LL, v4, (__int64)v43, 9LL)) )
          {
            v28 = v4 - 2;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                v33 = v29 - 2;
                if ( v33 )
                {
                  if ( v33 != 2 )
                  {
                    return v5;
                  }
                  UserSessionState = W32GetUserSessionState(v26, v27, v23, v24);
                  return (unsigned int)fnHkINLPMOUSEHOOKSTRUCTEX(
                                         v9,
                                         v7,
                                         a4,
                                         0LL,
                                         *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 856LL),
                                         (int *)&v42);
                }
                else
                {
                  v41 = W32GetUserSessionState(v26, v27, v23, v24);
                  if ( v8 == 5 )
                  {
                    return (unsigned int)fnHkINLPCBTACTIVATESTRUCT(
                                           v9,
                                           v7,
                                           a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v41 + 21040) + 856LL));
                  }
                  else
                  {
                    return (unsigned int)fnHkINDWORD(
                                           v9,
                                           v7,
                                           (__int64)a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v41 + 21040) + 856LL),
                                           &v42);
                  }
                }
              }
              else
              {
                v30 = W32GetUserSessionState(v26, v27, v23, v24);
                return (unsigned int)fnHkINLPMSG(
                                       v9,
                                       v7,
                                       a4,
                                       0LL,
                                       *(_QWORD *)(*(_QWORD *)(v30 + 21040) + 856LL),
                                       0,
                                       &v42);
              }
            }
            else
            {
              v36 = *((_QWORD *)PtiCurrent() + 59);
              if ( v36 )
              {
                v10 = InternalMapVirtualKeyEx((unsigned int)v7, 0LL, *(_QWORD *)(*(_QWORD *)(v36 + 48) + 32LL));
              }
              if ( v7 == 231 && !(_BYTE)v10 && (v10 & 0x8000) == 0 )
              {
                v7 = (*(unsigned __int16 *)(v22 + 914) << 16) | 0xE7;
              }
              v38 = W32GetUserSessionState(231LL, v35, v36, v37);
              return (unsigned int)fnHkINLPCHARHOOKSTRUCT(
                                     v9,
                                     v7,
                                     a4,
                                     v39,
                                     *(_QWORD *)(*(_QWORD *)(v38 + 21040) + 856LL));
            }
          }
        }
      }
    }
  }
  return 0LL;
}
