/*
 * XREFs of ?SetValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C8B80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C8B40 (-SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::SetValue(
        SystemSettings::DataModel::DisplayRotationLockQuickAction *this,
        char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::DisplayRotationLockBase::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"QuickActionIsActive");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      101LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\rotationlock.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
