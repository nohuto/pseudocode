/*
 * XREFs of xxxRemoveShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxRemoveShadow(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD **i; // rdx
  _QWORD *v5; // rdi
  struct tagWND *v7; // rsi

  v2 = 0;
  for ( i = (_QWORD **)(W32GetUserSessionState(a1, a2) + 64504); ; i = (_QWORD **)(v5 + 2) )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *v5 == a1 )
    {
      *i = (_QWORD *)v5[2];
      v7 = (struct tagWND *)HMAssignmentUnlock((__int64)(v5 + 1));
      HMAssignmentUnlock((__int64)v5);
      Win32FreePool(v5);
      if ( v7 )
      {
        return (unsigned int)xxxDestroyWindow(v7);
      }
      else
      {
        return 1;
      }
    }
  }
  return v2;
}
