/*
 * XREFs of StorFreeExtraIoResourceForAdapter
 * Callers:
 *     RaidAdapterReclaimIoResourceTimerDpcRoutine
 * Callees:
 *     StorFreeExtraIoResourceForGateway
 */

void __fastcall StorFreeExtraIoResourceForAdapter(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  __int64 v4; // rdx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 588) / *(_DWORD *)(a1 + 1032);
  do
  {
    v4 = 320LL * v2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 1024) + v4 + 136), 0, 0) > v3 )
    {
      StorFreeExtraIoResourceForGateway(v4 + *(_QWORD *)(a1 + 1024), v3);
    }
    ++v2;
  }
  while ( v2 < *(_DWORD *)(a1 + 1032) );
}
