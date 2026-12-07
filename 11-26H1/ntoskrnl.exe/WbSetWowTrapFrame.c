/*
 * XREFs of WbSetWowTrapFrame
 * Callers:
 *     sub_140A2373C
 *     sub_140A23950
 * Callees:
 *     KeLeaveGuardedRegion
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PsWow64GetProcessMachine
 */

__int64 __fastcall WbSetWowTrapFrame(unsigned int *a1, unsigned int *a2)
{
  __int16 ProcessMachine; // bp
  int v5; // r15d
  struct _KTHREAD *CurrentThread; // rax
  int v7; // eax
  int ContextThread; // ebx

  ProcessMachine = PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( ProcessMachine == 332 )
  {
    v5 = 716;
  }
  else
  {
    if ( ProcessMachine != 452 )
    {
      return (unsigned int)-1073741637;
    }
    v5 = 416;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( ProcessMachine == 332 )
  {
    v7 = 65537;
  }
  else
  {
    v7 = 2097153;
  }
  a1[12] = v7;
  ContextThread = PspWow64GetContextThread((__int64)KeGetCurrentThread(), (__int64)(a1 + 12), v5, 0);
  if ( ContextThread >= 0 )
  {
    if ( ProcessMachine == 332 )
    {
      a1[58] = a2[2];
      a1[61] = *a2;
      a1[60] = a2[4];
    }
    else
    {
      a1[28] = a2[2];
      a1[26] = *a2;
      a1[29] = a2[4];
    }
    ContextThread = PspWow64SetContextThread(KeGetCurrentThread(), a1 + 12, v5, 0);
  }
  KeLeaveGuardedRegion();
  return (unsigned int)ContextThread;
}
