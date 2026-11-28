/*
 * XREFs of ?SetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?SetDpiOverride@CDisplayDataSingleton@@QEAAJJ@Z @ 0x1800C1668 (-SetDpiOverride@CDisplayDataSingleton@@QEAAJJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayDPIOverride::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int *v8; // r14
  int v9; // eax
  _RTL_CRITICAL_SECTION *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( !HIBYTE(word_180371738) )
  {
    v5 = -2147467259;
    v6 = 1643LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180272688, (const unsigned __int16 *)a3) )
  {
    v5 = -2147024809;
    v6 = 1669LL;
    goto LABEL_15;
  }
  if ( !a3 )
    return 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v13);
  v5 = v7;
  if ( v7 >= 0 )
  {
    CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)v11);
    v8 = (int *)&this[28].Ptr + 1;
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 88LL))(v13, (char *)&this[28].Ptr + 4);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1655LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v11);
      goto LABEL_9;
    }
    if ( *v8 < SLODWORD(this[30].Ptr) )
    {
      CDisplayDataSingleton::SetDpiOverride((CDisplayDataSingleton *)*v8, *((_DWORD *)this[29].Ptr + 2 * *v8 + 1));
      LOBYTE(this[33].Ptr) = 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802726A0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1651LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v7);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
