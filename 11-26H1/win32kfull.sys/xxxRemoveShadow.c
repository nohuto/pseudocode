/*
 * XREFs of xxxRemoveShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxRemoveShadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  _QWORD **i; // rdx
  _QWORD *v7; // rdi
  struct tagWND *v9; // rsi

  v4 = 0;
  for ( i = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 64504); ; i = (_QWORD **)(v7 + 2) )
  {
    v7 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *v7 == a1 )
    {
      *i = (_QWORD *)v7[2];
      v9 = (struct tagWND *)HMAssignmentUnlock((__int64)(v7 + 1));
      HMAssignmentUnlock((__int64)v7);
      Win32FreePool(v7);
      if ( v9 )
      {
        return (unsigned int)xxxDestroyWindow(v9);
      }
      else
      {
        return 1;
      }
    }
  }
  return v4;
}
