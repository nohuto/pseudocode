/*
 * XREFs of SignalManagerClearSignal @ 0x140024ED0
 * Callers:
 *     SignalManagerGetSignal @ 0x140024BF0 (SignalManagerGetSignal.c)
 *     SignalManagerValidateNoSignals @ 0x14003B888 (SignalManagerValidateNoSignals.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  char *v4; // rdx
  _QWORD *v5; // r8

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    v4 = (char *)CriticalSection[1].LockSemaphore + 24 * v2;
    v5 = (_QWORD *)*((_QWORD *)v4 + 2);
    if ( !v5 )
      break;
    *((_QWORD *)v4 + 2) = v5[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  *(_OWORD *)v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
