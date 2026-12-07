/*
 * XREFs of WfpAlepReleasePeerInformation
 * Callers:
 *     WfpAlepDeletePeerTarget
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAleReleasePeerInformation
 * Callees:
 *     WfpAlepFreePeerInformation
 */

void __fastcall WfpAlepReleasePeerInformation(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rdx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( *(_BYTE *)(a1 + 104) )
    {
      v2 = a1 + 8;
      v3 = *(_QWORD *)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD **)(a1 + 16), *v4 != v2) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      *(_BYTE *)(a1 + 104) = 0;
    }
    if ( *(_BYTE *)(a1 + 72) )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
    }
    WfpAlepFreePeerInformation(a1);
  }
}
