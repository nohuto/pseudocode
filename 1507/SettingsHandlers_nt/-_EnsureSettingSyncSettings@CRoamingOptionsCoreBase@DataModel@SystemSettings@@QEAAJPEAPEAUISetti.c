/*
 * XREFs of ?_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISettingSyncSettings@@@Z @ 0x180177700
 * Callers:
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x180177264 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x180177838 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180177ACC (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::_EnsureSettingSyncSettings(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *this,
        struct ISettingSyncSettings **a2)
{
  __int64 *ppv; // rdi
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct ISettingSyncSettings **))*ppv)(
             *ppv,
             &GUID_15bf5da8_9f3b_49f1_b90d_c23ca44b9318,
             a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  result = CoCreateInstance(
             &CLSID_SettingSyncSettings,
             0LL,
             1u,
             &GUID_15bf5da8_9f3b_49f1_b90d_c23ca44b9318,
             (LPVOID *)ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct ISettingSyncSettings **))*ppv)(
             *ppv,
             &GUID_15bf5da8_9f3b_49f1_b90d_c23ca44b9318,
             a2);
  return result;
}
