/*
 * XREFs of SignalManagerClearSignal
 * Callers:
 *     SignalManagerGetSignal
 *     SignalManagerValidateNoSignals
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  char *v4; // rdx
  _QWORD *v5; // r8

  v2 = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    v4 = (char *)CriticalSection[1].LockSemaphore + 24 * v2;
    v5 = (_QWORD *)*((_QWORD *)v4 + 2);
    if ( !v5 )
    {
      break;
    }
    *((_QWORD *)v4 + 2) = v5[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  *(_OWORD *)v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
