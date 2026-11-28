/*
 * XREFs of ?zInternalStart@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x180065C1C
 * Callers:
 *     ?StartActivity@GetImmersiveMonitor@OneStartTelemetry@@QEAAXXZ @ 0x180065E4C (-StartActivity@GetImmersiveMonitor@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PerformDelayedInitialization@OneStartTelemetry@@QEAAXXZ @ 0x1800B95E0 (-StartActivity@PerformDelayedInitialization@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SubscribeToServices@OneStartTelemetry@@QEAAXXZ @ 0x1800B97D0 (-StartActivity@SubscribeToServices@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1800D738C (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UnsubscribeFromServices@OneStartTelemetry@@QEAAXXZ @ 0x18036DEEC (-StartActivity@UnsubscribeFromServices@OneStartTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180065A80 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v2 + 40) <= 5u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
