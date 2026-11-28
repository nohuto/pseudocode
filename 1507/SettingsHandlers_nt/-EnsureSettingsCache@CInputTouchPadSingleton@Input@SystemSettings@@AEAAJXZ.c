/*
 * XREFs of ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18017BCE8
 * Callers:
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18017E17C (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180003260 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v3; // r10
  unsigned int v4; // ecx
  unsigned int v5; // esi
  void **v6; // r9
  unsigned int ImmersiveShellComponentInterface; // eax
  __int64 v8; // rax
  __int64 v9; // rdi
  SystemSettings::Input::CInputTouchPadSingleton *v11; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  v11 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::Input::g_InputTouchPadSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        &asc_180276150[479LL - v4],
        &SystemSettings::Input::g_InputTouchPadSingleton);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)&stru_180373F18.Data1 )
  {
    v5 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stru_180373F18);
    ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                         (SystemSettings::DataModel *)&SID_ImmersiveSettingsCache,
                                         &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
                                         &stru_180373F18,
                                         v6);
    v3 = (PVOID *)WPP_GLOBAL_Control;
    v5 = ImmersiveShellComponentInterface;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v8 = (unsigned int)(5 * *p_TlsValue);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x75u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v9],
      &SystemSettings::Input::g_InputTouchPadSingleton,
      v5);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return v5;
}
