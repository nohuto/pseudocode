/*
 * XREFs of ??1CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18012CC18
 * Callers:
 *     ??1CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012D140 (--1CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::_CCHTChangjieIME_IsAssociatedPhraseEnabled_::_1_::dtor$0 @ 0x18012D2AD (_SystemSettings--DataModel--CCHTChangjieIME_IsAssociatedPhraseEnabled--_CCHTChangjieIME_IsAssoci.c)
 *     ??1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012D2D8 (--1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::_CCHTChangjieIME_IsBeepFeedbackEnabled_::_1_::dtor$0 @ 0x18012D445 (_SystemSettings--DataModel--CCHTChangjieIME_IsBeepFeedbackEnabled--_CCHTChangjieIME_IsBeepFeedba.c)
 *     ??1CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012D470 (--1CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::_CCHTChangjieIME_IsHKSCSEnabled_::_1_::dtor$0 @ 0x18012D5DD (_SystemSettings--DataModel--CCHTChangjieIME_IsHKSCSEnabled--_CCHTChangjieIME_IsHKSCSEnabled_--_1.c)
 *     ??_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130EE0 (--_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009346C (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::~CCHTChangjieIMEBoolSettingBase(
        SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase *this)
{
  RTL_SRWLOCK *v2; // r14
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  DWORD v6; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v8; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 184);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCBu,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCBu,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        &asc_1802EA310[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&g_CHTChangjieIMELogicSingleton,
    v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCCu,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCCu,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        &asc_1802EA310[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
