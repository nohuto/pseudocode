/*
 * XREFs of SignalManagerResetSignal
 * Callers:
 *     StateMachineHandleCallTransition
 *     StateMachineRun
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *v6; // rcx
  char *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x16u,
          (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          v4,
          *((_DWORD *)CriticalSection[1].OwningThread + v4));
      }
      v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v9 = (_QWORD *)*((_QWORD *)v7 + 2);
        *(_OWORD *)v7 = *(_OWORD *)v9;
        *((_QWORD *)v7 + 2) = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
        goto LABEL_21;
      }
    }
    else
    {
      *v6 = 0;
      while ( 1 )
      {
        v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
        v8 = (_QWORD *)*((_QWORD *)v7 + 2);
        if ( !v8 )
        {
          break;
        }
        *((_QWORD *)v7 + 2) = v8[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    *(_OWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v4);
  }
LABEL_21:
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
