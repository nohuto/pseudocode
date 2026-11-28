/*
 * XREFs of ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002A40
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180002DC0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180012E80 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180012E90 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180012EA0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x180002BB0 (-AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001F10C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18001F10C.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::QueryInterface(
        SystemSettings::DataModel::CDataSetting *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int CanCastTo; // edi
  unsigned int Data1; // r9d
  unsigned int (__fastcall *v5)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__hidden); // rsi

  CanCastTo = 0;
  *a3 = 0LL;
  Data1 = a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || Data1 == -1350114592
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    *a3 = this;
    (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)this + 8LL))(this);
    return CanCastTo;
  }
  if ( Data1 == 1086339020
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4[4] )
  {
    *a3 = this;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo((char *)this + 8);
    if ( (CanCastTo & 0x80000000) != 0 )
      return CanCastTo;
  }
  v5 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__hidden))(*(_QWORD *)*a3 + 8LL);
  if ( v5 == SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef )
    SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef((SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *)*a3);
  else
    v5((SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *)*a3);
  return CanCastTo;
}
