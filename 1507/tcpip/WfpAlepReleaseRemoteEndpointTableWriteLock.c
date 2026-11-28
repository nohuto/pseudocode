/*
 * XREFs of WfpAlepReleaseRemoteEndpointTableWriteLock @ 0x1C006F3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepReleaseRemoteEndpointTableWriteLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rcx

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  NdisReleaseRWLock(*a1, a2);
}
