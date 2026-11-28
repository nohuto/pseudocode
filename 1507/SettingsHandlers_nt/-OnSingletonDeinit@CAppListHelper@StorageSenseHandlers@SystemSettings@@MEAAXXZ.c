/*
 * XREFs of ?OnSingletonDeinit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAXXZ @ 0x180238930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18001F388 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonDeinit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  int *Value; // rax
  int *p_TlsValue; // r14
  const char *v4; // rdx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  DWORD v7; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *dwindex; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v5],
        this);
  }
  if ( *((_BYTE *)this + 280) )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
      (__int64)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
      (RTL_SRWLOCK *)this + 21);
  if ( *((_QWORD *)this + 37) )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 37, (LPDWORD)&dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 288);
  }
  (*(void (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25), v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 240, (__int64)&dwindex);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 96LL))(*((_QWORD *)this + 29));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v6],
        this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&dwindex);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
