/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800272AC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUISettingItem@DataModel@Sy.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800297CC (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18002E0D0 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        char **this,
        HSTRING string,
        struct IInspectable **a3)
{
  _DWORD *Value; // rax
  _DWORD *v7; // rbx
  PCWSTR StringRawBuffer; // rax
  int ActiveHCTheme; // edi
  const WCHAR *v10; // r15
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  const WCHAR *v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 v16; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v18; // [rsp+80h] [rbp+18h] BYREF
  HSTRING stringa; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  v7 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v7 = TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)StringRawBuffer);
  }
  *a3 = 0LL;
  ActiveHCTheme = -2147024809;
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Value", -1, 1) == 2 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ActiveHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v11, &stringa);
    if ( ActiveHCTheme >= 0 )
    {
      v12 = WindowsGetStringRawBuffer(stringa, 0LL);
      ActiveHCTheme = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
    }
    WindowsDeleteString(stringa);
  }
  else if ( CompareStringOrdinal(v10, -1, L"PossibleValues", -1, 1) == 2 )
  {
    ActiveHCTheme = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
                      (SystemSettings::DataModel::CHighContrast *)this,
                      1);
    if ( ActiveHCTheme >= 0 )
      ActiveHCTheme = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                        this[27],
                        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        (void **)a3);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *v7;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = ActiveHCTheme;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802D1660[v14],
      this,
      v16);
  }
  --*v7;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)ActiveHCTheme;
}
