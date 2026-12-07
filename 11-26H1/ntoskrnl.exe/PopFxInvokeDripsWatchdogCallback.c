/*
 * XREFs of PopFxInvokeDripsWatchdogCallback
 * Callers:
 *     PopDripsWatchdogInvokeDeviceCallbacks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall PopFxInvokeDripsWatchdogCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2
    && *(_QWORD *)(v2 + 168)
    && (a1 == a2 || (_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 864), 0, 0) & 8) != 0) )
  {
    v3 = *(_QWORD *)(v2 + 904);
    v4 = *(_QWORD *)(a2 + 32);
    if ( !v3 || v3 == *(_QWORD *)(v4 + 8) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 192), v4);
    }
  }
}
