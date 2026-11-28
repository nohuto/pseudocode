/*
 * XREFs of ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801DBA8C
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180198FC8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C1E70 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C20A0 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  LPVOID v7; // rdi
  int Instance; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v7 = qword_180375158;
  if ( !qword_180375158 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&qword_180375158);
    Instance = CoCreateInstance(
                 &CLSID_UserTileStore,
                 0LL,
                 1u,
                 &GUID_a76e31a3_ded8_4119_add8_bf818f05965c,
                 &qword_180375158);
    if ( Instance < 0 )
      goto LABEL_6;
    v7 = qword_180375158;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)v7 + 88LL))(
               v7,
               a2,
               a3,
               &pv);
  if ( Instance >= 0 )
    Instance = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a4);
LABEL_6:
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)Instance;
}
