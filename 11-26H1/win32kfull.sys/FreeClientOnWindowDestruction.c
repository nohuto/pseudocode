/*
 * XREFs of FreeClientOnWindowDestruction
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FreeClientOnWindowDestruction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD **v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rbp
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v5 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 17744);
  v6 = *v5;
  while ( v6 != v5 )
  {
    v7 = v6 - 2;
    v8 = v6;
    v6 = (_QWORD *)*v6;
    if ( a1 == *v7 )
    {
      HMAssignmentUnlock((__int64)v7);
      v9 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
      {
        __fastfail(3u);
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      Win32FreePool(v7);
    }
  }
}
