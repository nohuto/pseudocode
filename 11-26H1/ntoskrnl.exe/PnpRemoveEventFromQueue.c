/*
 * XREFs of PnpRemoveEventFromQueue
 * Callers:
 *     PnpQueueQueryAndRemoveEvent
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall PnpRemoveEventFromQueue(PVOID P)
{
  PVOID *v2; // rax
  unsigned int v3; // edi
  PVOID *v4; // rcx

  ExAcquireFastMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  v2 = *(PVOID **)P;
  if ( *(PVOID *)P == P )
  {
    v3 = 0;
  }
  else
  {
    if ( v2[1] != P || (v4 = (PVOID *)*((_QWORD *)P + 1), *v4 != P) )
    {
      __fastfail(3u);
    }
    *v4 = v2;
    v3 = 1;
    v2[1] = v4;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(P, 'KpnP');
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  return v3;
}
