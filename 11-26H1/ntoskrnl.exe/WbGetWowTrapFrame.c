/*
 * XREFs of WbGetWowTrapFrame
 * Callers:
 *     sub_140A23950
 * Callees:
 *     PspWow64GetContextThread
 *     PsWow64GetProcessMachine
 */

__int64 __fastcall WbGetWowTrapFrame(_DWORD *a1, __int64 a2)
{
  __int16 ProcessMachine; // si
  int v5; // eax
  int v6; // r8d
  int ContextThread; // edx

  ProcessMachine = PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( ProcessMachine == 332 )
  {
    v5 = 65537;
    v6 = 716;
  }
  else
  {
    if ( ProcessMachine != 452 )
    {
      return (unsigned int)-1073741637;
    }
    v5 = 2097153;
    v6 = 416;
  }
  a1[12] = v5;
  ContextThread = PspWow64GetContextThread((__int64)KeGetCurrentThread(), (__int64)(a1 + 12), v6, 0);
  if ( ContextThread >= 0 )
  {
    if ( ProcessMachine == 332 )
    {
      *(_QWORD *)(a2 + 8) = (unsigned int)a1[58];
      *(_QWORD *)a2 = (unsigned int)a1[61];
      *(_DWORD *)(a2 + 16) = a1[60];
    }
    else
    {
      *(_QWORD *)(a2 + 8) = (unsigned int)a1[28];
      *(_QWORD *)a2 = (unsigned int)a1[26];
      *(_DWORD *)(a2 + 16) = a1[29];
    }
  }
  return (unsigned int)ContextThread;
}
