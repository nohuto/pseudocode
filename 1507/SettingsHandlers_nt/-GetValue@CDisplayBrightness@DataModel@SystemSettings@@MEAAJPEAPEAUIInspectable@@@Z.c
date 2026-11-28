/*
 * XREFs of ?GetValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BC430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180044D94 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetBrightness@CDisplayDataSingleton@@QEAAKXZ @ 0x1800BB5AC (-GetBrightness@CDisplayDataSingleton@@QEAAKXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayBrightness::GetValue(
        SystemSettings::DataModel::CDisplayBrightness *this,
        struct IInspectable **a2)
{
  CDisplayDataSingleton *v3; // rcx
  unsigned int Brightness; // eax
  int Int32; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+18h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v9);
  Brightness = CDisplayDataSingleton::GetBrightness(v3);
  Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(Brightness, a2);
  v6 = Int32;
  if ( Int32 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1879LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)Int32);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return v6;
}
