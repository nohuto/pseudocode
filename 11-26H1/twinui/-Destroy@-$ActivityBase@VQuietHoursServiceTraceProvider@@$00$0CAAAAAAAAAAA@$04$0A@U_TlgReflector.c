/*
 * XREFs of ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800268F8
 * Callers:
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x180023290 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180024920 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800250F4 (--1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800FC7C0 (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18010443C (--1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ??1UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1802CE768 (--1UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180025EA8 (-reset@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflec_ea_180025EA8.c)
 *     ?LockExclusive@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180044484 (-LockExclusive@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRef.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18009C58C (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 35;
  v3 = 1;
  if ( !a1[35] )
    goto LABEL_6;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v6);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6);
  if ( v3 )
  {
LABEL_6:
    v4 = a1[34];
    if ( *v4 == 1 )
    {
      v6 = *((_DWORD *)v4 + 22);
      v5 = 2147942974LL;
      if ( v6 < 0 )
        v5 = (unsigned int)v6;
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v4,
        v5,
        &v6);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
