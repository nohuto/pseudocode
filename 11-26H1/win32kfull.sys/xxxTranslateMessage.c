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

_BOOL8 __fastcall xxxTranslateMessage(__int64 a1, int a2)
{
  int v3; // ecx
  int v5; // r12d
  int v6; // ecx
  int v7; // ecx
  struct tagTHREADINFO *v8; // rax
  unsigned int v9; // ebx
  struct tagTHREADINFO *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebp
  __int64 v14; // rdi
  int v15; // eax
  int v16; // esi
  int v17; // r14d
  __int64 v18; // rcx
  int v20; // r12d
  int v21; // edi
  unsigned int v22; // r14d
  __int64 v23; // rax
  int v24; // ebp
  _WORD *v25; // r15
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  struct tagINPUT_MESSAGE_SOURCE *v31; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+28h] [rbp-90h]
  __int64 v33; // [rsp+30h] [rbp-88h]
  int v34; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v35[2]; // [rsp+58h] [rbp-60h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v34 = 0;
  v5 = 0;
  memset(v35, 0, sizeof(v35));
  v6 = v3 - 256;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v27 = v7 - 3;
      if ( v27 )
      {
        if ( v27 != 1 )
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
  v9 = *(_DWORD *)(a1 + 8);
  v10 = v8;
  LOBYTE(v11) = *((_BYTE *)PtiCurrent() + 1480);
  EtwTraceBeginTranslateMessage(v11, v9);
  v12 = *((_QWORD *)v10 + 80);
  if ( v12 && ((v29 = *(__int64 **)(*(_QWORD *)v12 + 16LL)) != 0LL ? (v30 = *v29) : (v30 = 0LL), v30 == *(_QWORD *)a1) )
  {
    v13 = a2 | 1;
  }
  else
  {
    v13 = a2 & 0xFFFFFFFE;
  }
  v14 = *(_QWORD *)(a1 + 24);
  LODWORD(v33) = v13;
  LOWORD(v32) = 0;
  LODWORD(v31) = 16;
  v15 = xxxInternalToUnicode(
          *(unsigned __int16 *)(a1 + 16),
          WORD1(v14),
          *((_QWORD *)v10 + 58) + 400LL,
          (__int64)v35,
          (__int64)v31,
          v32,
          v33,
          (__int64)&v34,
          0LL);
  v16 = v15;
  v17 = v14 | v34 & 0x4000000;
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
  if ( (v34 & 0x8000) != 0 )
  {
    v22 = v17 | 0x80000000;
  }
  else
  {
    v22 = v17 & 0x7FFFFFFF;
  }
  v23 = ValidateHwnd(*(_QWORD *)a1);
  v24 = v23;
  if ( !v23 )
  {
    LOBYTE(v28) = *((_BYTE *)PtiCurrent() + 1480);
    EtwTraceEndTranslateMessage(v28, v9);
    return 0LL;
  }
  v25 = v35;
  while ( v16 > 0 )
  {
    PostMessageExtended(v24, v21, (unsigned __int16)*v25, v22 | ((unsigned int)v16 > 1 ? 0x2000000 : 0), 0LL);
    *v25 = 0;
    --v16;
    ++v25;
  }
  LOBYTE(v26) = *((_BYTE *)PtiCurrent() + 1480);
  EtwTraceEndTranslateMessage(v26, v9);
  return 1LL;
}
