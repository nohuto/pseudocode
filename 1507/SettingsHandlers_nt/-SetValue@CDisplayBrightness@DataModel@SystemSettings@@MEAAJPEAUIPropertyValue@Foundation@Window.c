/*
 * XREFs of ?SetValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C2050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x18024B564 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayBrightness::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v11);
    if ( HIBYTE(word_180371738) )
    {
      v7 = CBacklightController::SetBrightness(qword_180371798, v10);
      v4 = v7;
      if ( v7 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DF4F8);
        v4 = 0;
        goto LABEL_9;
      }
      v5 = (unsigned int)v7;
      v6 = 1890LL;
    }
    else
    {
      v4 = -2147467259;
      v5 = 2147500037LL;
      v6 = 1888LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v5);
LABEL_9:
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
    return v4;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1885LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
