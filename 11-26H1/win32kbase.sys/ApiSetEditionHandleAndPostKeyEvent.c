/*
 * XREFs of ApiSetEditionHandleAndPostKeyEvent
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 *     EditionHandleAndPostKeyEvent
 *     SendMessageTo
 */

__int64 __fastcall ApiSetEditionHandleAndPostKeyEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        __int64 a16,
        __int64 a17)
{
  unsigned int v17; // ebx
  unsigned int v19; // ebp
  unsigned int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  int (*v30)(void); // rax
  __int64 v31; // xmm0_8
  __int64 v33; // [rsp+90h] [rbp-18h] BYREF
  int v34; // [rsp+98h] [rbp-10h]

  v17 = 0;
  v33 = 0LL;
  v19 = a3;
  v21 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    v25 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20056) + 136LL);
    if ( v25 || (v25 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20056) + 144LL)) != 0LL )
    {
      v33 = *v25;
    }
  }
  SendMessageTo(3LL, &v33, 8LL);
  v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48) + 5344LL);
  if ( v30 && v30() >= 0 )
  {
    v31 = *(_QWORD *)a2;
    v34 = *(_DWORD *)(a2 + 8);
    v33 = v31;
    return (unsigned int)EditionHandleAndPostKeyEvent(
                           v21,
                           &v33,
                           v19,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           a12,
                           a13,
                           a14,
                           a15,
                           a16,
                           a17);
  }
  return v17;
}
