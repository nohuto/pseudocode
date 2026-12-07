/*
 * XREFs of PoFxAbandonDevice
 * Callers:
 *     IopRemoveDevice
 *     PnpDriverLoadingFailed
 * Callees:
 *     PopDiagTraceFxDevicePreparation
 *     PopDirectedDripsDiagDestroyDeviceDiagnostic
 *     PopFxFreeUniqueId
 *     PopFxUnregisterDeviceOrWait
 *     PopPluginAbandonDevice
 */

void __fastcall PoFxAbandonDevice(__int64 a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  ULONG_PTR v4; // rcx

  PopDirectedDripsDiagDestroyDeviceDiagnostic(a1);
  _m_prefetchw((const void *)(a1 + 296));
  v2 = *(_DWORD *)(a1 + 296);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 296), v2, v2);
  }
  while ( v3 != v2 );
  if ( (v2 & 1) != 0 )
  {
    PopFxUnregisterDeviceOrWait((_KEVENT *)a1);
    v4 = *(_QWORD *)(a1 + 144);
    if ( v4 )
    {
      PopPluginAbandonDevice(v4, a1 + 128);
    }
    PopDiagTraceFxDevicePreparation(a1, *(_QWORD *)(a1 + 144), (unsigned __int16 *)(a1 + 128), 0);
    *(_QWORD *)(a1 + 144) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 296), 0xFFFFFFFE);
  }
  _m_prefetchw((const void *)(a1 + 296));
  if ( (_InterlockedAnd((volatile signed __int32 *)(a1 + 296), 0xFFFFFFFD) & 2) != 0 )
  {
    PopFxFreeUniqueId(a1);
  }
}
