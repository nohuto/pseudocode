/*
 * XREFs of xxxTranslateMessage
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserTranslateMessage
 *     xxxHandleMenuMessages
 *     xxxHelpLoop
 *     xxxMNLoop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _PostMessageExtended
 */

_BOOL8 __fastcall xxxTranslateMessage(struct tagMSG *a1, int a2)
{
  UINT message; // ecx
  int v5; // r12d
  UINT v6; // ecx
  UINT v7; // ecx
  struct tagTHREADINFO *v8; // rax
  UINT v9; // ebx
  struct tagTHREADINFO *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebp
  LPARAM lParam; // rdi
  int v15; // eax
  int v16; // esi
  LPARAM v17; // r14
  __int64 v18; // rcx
  int v20; // r12d
  unsigned int v21; // edi
  struct tagWND *v22; // rbp
  _WORD *v23; // r15
  __int64 v24; // rcx
  UINT v25; // ecx
  __int64 v26; // rcx
  HWND *v27; // rax
  HWND v28; // rax
  struct tagINPUT_MESSAGE_SOURCE *v29; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+28h] [rbp-90h]
  __int64 v31; // [rsp+30h] [rbp-88h]
  int v32; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v33[2]; // [rsp+58h] [rbp-60h] BYREF

  message = a1->message;
  v32 = 0;
  v5 = 0;
  memset(v33, 0, sizeof(v33));
  v6 = message - 256;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v25 = v7 - 3;
      if ( v25 )
      {
        if ( v25 != 1 )
        {
          return 0LL;
        }
      }
      else
      {
        v5 = 1;
      }
    }
  }
  v8 = PtiCurrent();
  v9 = a1->message;
  v10 = v8;
  LOBYTE(v11) = *((_BYTE *)PtiCurrent() + 1480);
  EtwTraceBeginTranslateMessage(v11, v9);
  v12 = *((_QWORD *)v10 + 80);
  if ( v12 && ((v27 = *(HWND **)(*(_QWORD *)v12 + 16LL)) != 0LL ? (v28 = *v27) : (v28 = 0LL), v28 == a1->hwnd) )
  {
    v13 = a2 | 1;
  }
  else
  {
    v13 = a2 & 0xFFFFFFFE;
  }
  lParam = a1->lParam;
  LODWORD(v31) = v13;
  LOWORD(v30) = 0;
  LODWORD(v29) = 16;
  v15 = xxxInternalToUnicode(
          LOWORD(a1->wParam),
          WORD1(lParam),
          *((_QWORD *)v10 + 58) + 400LL,
          (__int64)v33,
          (__int64)v29,
          v30,
          v31,
          (__int64)&v32,
          0LL);
  v16 = v15;
  v17 = lParam | v32 & 0x4000000;
  if ( !v15 )
  {
    LOBYTE(v18) = *((_BYTE *)PtiCurrent() + 1480);
    EtwTraceEndTranslateMessage(v18, v9);
    return (v13 & 2) == 0;
  }
  v20 = 4 * v5;
  if ( v15 <= 0 )
  {
    v16 = -v15;
  }
  v21 = v20 + (v15 <= 0) + 258;
  if ( (v32 & 0x8000) != 0 )
  {
    v17 |= 0x80000000uLL;
  }
  else
  {
    LODWORD(v17) = v17 & 0x7FFFFFFF;
  }
  v22 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
  if ( !v22 )
  {
    LOBYTE(v26) = *((_BYTE *)PtiCurrent() + 1480);
    EtwTraceEndTranslateMessage(v26, v9);
    return 0LL;
  }
  v23 = v33;
  while ( v16 > 0 )
  {
    PostMessageExtended(v22, v21, (unsigned __int16)*v23, v17 | ((unsigned int)v16 > 1 ? 0x2000000 : 0), 0LL);
    *v23 = 0;
    --v16;
    ++v23;
  }
  LOBYTE(v24) = *((_BYTE *)PtiCurrent() + 1480);
  EtwTraceEndTranslateMessage(v24, v9);
  return 1LL;
}
