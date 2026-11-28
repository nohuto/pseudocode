/*
 * XREFs of ?zInternalStart@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x1801E750C
 * Callers:
 *     ?StartActivity@ExecutePinVerb@OneStartTelemetry@@QEAAXXZ @ 0x1805BFD28 (-StartActivity@ExecutePinVerb@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ExecuteUnpinVerb@OneStartTelemetry@@QEAAXXZ @ 0x1805BFDD4 (-StartActivity@ExecuteUnpinVerb@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@QEAAXXZ @ 0x1805BFE80 (-StartActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     TraceLoggingProviderEnabled @ 0x18004548C (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v2 + 40), 5u, 0LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
