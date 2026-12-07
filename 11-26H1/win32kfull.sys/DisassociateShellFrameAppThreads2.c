/*
 * XREFs of DisassociateShellFrameAppThreads2
 * Callers:
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     NtUserAttachThreadInput
 * Callees:
 *     <none>
 */

void __fastcall DisassociateShellFrameAppThreads2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD **v6; // rax
  _QWORD *i; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rax

  v6 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 20272);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    if ( i[2] == a1 && i[3] == a2 )
    {
      goto LABEL_7;
    }
  }
  i = 0LL;
LABEL_7:
  *(_QWORD *)(a2 + 1360) &= ~0x80000uLL;
  if ( i )
  {
    v8 = (_QWORD *)*i;
    if ( *(_QWORD **)(*i + 8LL) != i || (v9 = (_QWORD *)i[1], (_QWORD *)*v9 != i) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = v9;
    Win32FreePool(i);
  }
}
