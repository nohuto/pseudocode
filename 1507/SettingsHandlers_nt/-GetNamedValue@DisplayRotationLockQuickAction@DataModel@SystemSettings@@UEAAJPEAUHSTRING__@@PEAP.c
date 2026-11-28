/*
 * XREFs of ?GetNamedValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C88B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BBD64 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::GetNamedValue(
        SystemSettings::DataModel::DisplayRotationLockQuickAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  __int64 RotationLockState; // rax
  int Boolean; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", (const unsigned __int16 *)a3) )
  {
    RotationLockState = GetRotationLockState((__int64)&v13);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(_BYTE *)(RotationLockState + 2) == 0, a3);
    v8 = Boolean;
    if ( Boolean < 0 )
    {
      v9 = 86LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\rotationlock.cpp",
        (const char *)(unsigned int)Boolean);
      return v8;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v5) )
  {
    v11 = GetRotationLockState((__int64)&v13);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(_BYTE *)(v11 + 2), a3);
    v8 = Boolean;
    if ( Boolean < 0 )
    {
      v9 = 90LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return 2147942487LL;
}
