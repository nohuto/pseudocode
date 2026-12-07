/*
 * XREFs of ViPendingQueryDeviceObject
 * Callers:
 *     ViPendingCompleteAfterWait
 *     ViPendingDelayCompletion
 * Callees:
 *     <none>
 */

__int64 __fastcall ViPendingQueryDeviceObject(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 40) & -(__int64)(*(_QWORD *)(v1 + 40) != 0LL);
  }
  else
  {
    return 0LL;
  }
}
