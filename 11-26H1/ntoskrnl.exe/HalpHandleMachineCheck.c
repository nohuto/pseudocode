/*
 * XREFs of HalpHandleMachineCheck
 * Callers:
 *     HalHandleMcheck
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMceHandler
 *     HalpMceHandlerWithRendezvous
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

void __fastcall HalpHandleMachineCheck(__int64 a1)
{
  __int64 i; // rbx

  _InterlockedIncrement(&WheapCriticalStateRefCount);
  if ( HalpMceBroadcast )
  {
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; ; i = *(_QWORD *)(i + 184) )
    {
      if ( !i )
      {
        HalpMceHandlerWithRendezvous(a1);
        goto LABEL_12;
      }
      if ( (guard_dispatch_icall_no_overrides(*(_QWORD *)(i + 172), 378LL, 0LL) & 8) != 0 )
      {
        break;
      }
    }
    while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&HalpMceLocalHandlingLock) )
    {
      _mm_pause();
    }
    HalpMceHandler(a1, 1);
    KxReleaseSpinLock(&HalpMceLocalHandlingLock);
  }
  else
  {
    HalpMceHandler(a1, 0);
  }
LABEL_12:
  _InterlockedDecrement(&WheapCriticalStateRefCount);
}
