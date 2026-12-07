/*
 * XREFs of ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 * Callees:
 *     ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 */

void __fastcall UnlockNotifyWindow(struct tagMENU *a1)
{
  int v2; // ebx
  struct tagMENU **v3; // rdi

  v2 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL);
  if ( v2 )
  {
    v3 = (struct tagMENU **)(*((_QWORD *)a1 + 11) + 16LL);
    do
    {
      --v2;
      if ( *v3 )
      {
        UnlockNotifyWindow(*v3);
      }
      v3 += 12;
    }
    while ( v2 );
  }
  HMAssignmentUnlock((__int64)a1 + 80);
}
