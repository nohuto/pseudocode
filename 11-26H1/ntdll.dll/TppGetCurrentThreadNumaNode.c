/*
 * XREFs of TppGetCurrentThreadNumaNode
 * Callers:
 *     RtlpTpIoAlloc
 *     RtlQueueWorkItem
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPoolInternal
 *     TppAllocAlpcCompletion
 *     TppInitializeTimerSubQueue
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 */

void __fastcall TppGetCurrentThreadNumaNode(__int64 a1, int *a2, _BYTE *a3, _WORD *a4)
{
  unsigned __int64 Number; // r12
  int v7; // ebp
  int Group; // r15d
  unsigned int ActiveProcessorCount; // eax
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // rax

  Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
  v7 = TppNumberNodes;
  Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
  if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  for ( i = 0; i < TppNumberNodes; ++i )
  {
    v13 = *(_QWORD *)(a1 + 48);
    if ( *(_WORD *)(v13 + 16LL * (Group + TppMaximumGroups * i) + 8) == (_WORD)Group )
    {
      v14 = *(_QWORD *)(v13 + 16LL * (Group + TppMaximumGroups * i));
      if ( _bittest64(&v14, Number) )
      {
        v7 = i;
        break;
      }
    }
  }
  *a2 = v7;
  if ( a3 )
  {
    *a3 = Number;
  }
  if ( a4 )
  {
    *a4 = Group;
  }
}
