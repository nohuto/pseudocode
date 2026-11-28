/*
 * XREFs of ?DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ @ 0x18003A540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180039F6C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x180040A80 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x1802433D8 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationOnline::DoGenericAsyncWork(
        SystemSettings::DataModel::CActivationOnline *this)
{
  int *Value; // rax
  int *p_TlsValue; // r14
  unsigned int v4; // ecx
  int v5; // edi
  HRESULT v6; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  unsigned int v9; // ecx
  _RTL_CRITICAL_SECTION *v10[2]; // [rsp+30h] [rbp-10h] BYREF
  DWORD v11; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF
  int TlsValue; // [rsp+90h] [rbp+50h] BYREF
  LPVOID *p_ppv; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v4],
        this);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)v10);
  v5 = RoInitialize(1LL);
  v6 = v5;
  if ( v5 < 0 )
    goto LABEL_23;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    if ( *(_BYTE *)(*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 26) + 4LL) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v6 = CoCreateInstance(&CLSID_TokenActivation, 0LL, 1u, &GUID_978d0509_97ae_4ee2_9e90_6844b213ab85, &ppv);
      if ( v6 < 0
        || (v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, *((_QWORD *)this + 28)), v6 < 0) )
      {
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1920) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
      {
        SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        v6 = CLicensingPage::Activate();
      }
      if ( (int)SLIsWindowsGenuineLocal(&ppv) >= 0 && (_DWORD)ppv )
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1920) = 1;
    }
    CProviderUtils::TriggerSynchronousRulesEvaluation();
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(Current);
    LODWORD(ppv) = 0;
    v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    p_ppv = &ppv;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (char *)v8 + 40,
      &p_ppv);
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 < 0 )
LABEL_23:
    CProviderUtils::LogError(v6, 0x1C22u);
  WinSqmSetDWORD(0LL, 12406LL, (unsigned int)v6);
  *((_BYTE *)this + 232) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18026F618);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v9],
        this);
  }
  if ( v5 >= 0 )
    RoUninitialize();
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v10);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
