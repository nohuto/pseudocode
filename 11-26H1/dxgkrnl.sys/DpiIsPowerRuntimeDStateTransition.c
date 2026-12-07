/*
 * XREFs of DpiIsPowerRuntimeDStateTransition
 * Callers:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoHandleDevicePower
 *     DpiFdoSetAdapterPowerState
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiPowerArbiterThread
 * Callees:
 *     <none>
 */

char __fastcall DpiIsPowerRuntimeDStateTransition(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rax

  v1 = a1;
  if ( a1 && *(_DWORD *)(a1 + 16) == 1953656900 && *(_DWORD *)(a1 + 20) == 3 )
  {
    v3 = *(_QWORD *)(a1 + 2832);
    if ( !v3 )
    {
      return v3;
    }
    v1 = *(_QWORD *)(v3 + 64);
  }
  if ( !*(_BYTE *)(a1 + 1158) && !*(_BYTE *)(v1 + 482) || (v2 = 1, *(_DWORD *)(a1 + 280) > 1u) || *(_BYTE *)(a1 + 483) )
  {
    v2 = 0;
  }
  LOBYTE(v3) = v2;
  return v3;
}
