/*
 * XREFs of ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18007F30C
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081978 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x18007F974 (-_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  int v3; // ebx
  SystemSettings::DataModel::CNetworkSelectionSetting *v4; // rcx
  MBN_INTERFACE_CAPS v6; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+B0h] [rbp+67h] BYREF
  int v8; // [rsp+B8h] [rbp+6Fh] BYREF
  int v9; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 951) = 0;
  *((_BYTE *)this + 944) = 0;
  v7 = 0;
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
              L"DisplayNetworkSelection",
              &v7) < 0
    || v7 != 1 )
  {
    v10 = 0LL;
    v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v3 = (**v2)(v2, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)(v8 - 4) <= 1 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, MBN_INTERFACE_CAPS *))(**((_QWORD **)this + 113) + 32LL))(
                 *((_QWORD *)this + 113),
                 &v6);
          if ( v3 < 0 )
            goto LABEL_14;
          if ( (v6.controlCaps & 1) != 0 && v6.cellularClass != MBN_CELLULAR_CLASS_CDMA )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 113) + 48LL))(
                   *((_QWORD *)this + 113),
                   &v9);
            if ( v3 >= 0 )
            {
              LOBYTE(v4) = (unsigned int)(v9 - 6) > 1;
              *((_BYTE *)this + 944) = (_BYTE)v4;
            }
          }
          SystemSettings::DataModel::CNetworkSelectionSetting::_FreeDeviceCapability(v4, &v6);
        }
        if ( v3 >= 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          return *((_BYTE *)this + 944);
        }
      }
    }
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        126LL,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        (unsigned int)v3);
    goto LABEL_17;
  }
  *((_BYTE *)this + 951) = 1;
  *((_BYTE *)this + 944) = 1;
  return *((_BYTE *)this + 944);
}
