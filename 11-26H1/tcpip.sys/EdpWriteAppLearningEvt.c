/*
 * XREFs of EdpWriteAppLearningEvt
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callees:
 *     EdpWriteNetworkAppLearningEvtClient
 */

__int64 __fastcall EdpWriteAppLearningEvt(__int64 a1, __int64 a2)
{
  ULONG v4; // esi
  NTSTATUS v5; // eax

  v4 = 0;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)a2, *(_BYTE *)(a2 + 4));
  v5 = EdpWriteNetworkAppLearningEvtClient(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16));
  if ( v5 < 0 )
  {
    v4 = RtlNtStatusToDosError(v5);
  }
  *(_BYTE *)(a2 + 4) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)a2);
  return v4;
}
