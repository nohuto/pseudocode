/*
 * XREFs of ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180153A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUniqueIdForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAU_GUID@@@Z @ 0x180152C0C (-GetUniqueIdForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAU_GUID@@@Z.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x1801537E8 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetValue(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int UniqueIdForAppIndex; // eax
  unsigned int v6; // ebx
  __int64 v8[2]; // [rsp+20h] [rbp-20h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v11; // [rsp+68h] [rbp+28h] BYREF

  v8[1] = -2LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      232LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v8) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8[0] + 96LL))(v8[0], &v11) < 0 )
  {
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    return 0LL;
  }
  UniqueIdForAppIndex = SystemSettings::Personalization::LockScreenStatusSlot::GetUniqueIdForAppIndex(this, v11, &v9);
  v6 = UniqueIdForAppIndex;
  if ( UniqueIdForAppIndex >= 0 )
  {
    SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
      *((SystemSettings::Personalization::LockScreenStatusAppList **)this + 27),
      *((_DWORD *)this + 50),
      &v9);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    219LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)UniqueIdForAppIndex);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v6;
}
