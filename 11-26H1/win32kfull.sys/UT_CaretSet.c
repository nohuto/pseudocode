/*
 * XREFs of ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 * Callers:
 *     NtUserHideCaret
 *     zzzDestroyCaret
 *     zzzSetCaretPos
 *     zzzShowCaret
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall UT_CaretSet(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  unsigned int v3; // ebx
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rsi
  unsigned int ThreadId; // eax
  __int64 v7; // rcx
  __int64 v9; // rax

  v2 = PtiCurrent();
  v3 = 0;
  v4 = v2;
  v5 = *((_QWORD *)v2 + 58);
  if ( *(_QWORD *)(v5 + 464)
    && ((ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2),
         v7 = *(unsigned int *)(v5 + 520),
         (_DWORD)v7 == ThreadId)
     || (v9 = PtiFromThreadId(v7)) != 0 && *((_QWORD *)v4 + 57) == *(_QWORD *)(v9 + 456)) )
  {
    if ( a1 )
    {
      LOBYTE(v3) = a1 == *(struct tagWND **)(v5 + 464);
      return v3;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
