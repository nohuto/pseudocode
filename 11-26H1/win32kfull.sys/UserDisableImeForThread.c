/*
 * XREFs of ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     NtUserDisableThreadIme
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxDestroyWindow
 */

void __fastcall UserDisableImeForThread(struct tagTHREADINFO *a1, char a2)
{
  unsigned __int64 *v2; // rax

  _InterlockedOr((volatile signed __int32 *)a1 + 130, 0x2000000u);
  v2 = (unsigned __int64 *)*((_QWORD *)a1 + 102);
  if ( v2 )
  {
    if ( a2 )
    {
      xxxDestroyWindow(*((struct tagWND **)a1 + 102));
    }
    else
    {
      PostEventMessageEx(a1, *((struct tagQ **)a1 + 58), 8LL, 0LL, 0, *v2, 0LL, 0LL);
    }
  }
}
