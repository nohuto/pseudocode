/*
 * XREFs of SignalManagerValidateNoSignals @ 0x14003B888
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x140024ED0 (SignalManagerClearSignal.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall SignalManagerValidateNoSignals(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  unsigned int v6; // esi
  __int64 i; // rbx
  __int64 v8; // rbp

  v6 = 0;
  RtlEnterCriticalSection(CriticalSection);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v8 = *(unsigned int *)(a3 + 12 * i);
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v8) && (*(_BYTE *)(a3 + 12 * i + 8) & 1) == 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          v8);
      }
      if ( NtCurrentPeb()->BeingDebugged )
        DebugBreak();
      SignalManagerClearSignal(CriticalSection, v8);
      v6 = 13;
    }
  }
  RtlLeaveCriticalSection(CriticalSection);
  return v6;
}
