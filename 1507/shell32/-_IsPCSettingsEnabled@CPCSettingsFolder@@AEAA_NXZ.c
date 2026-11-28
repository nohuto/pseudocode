/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180249780
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180246760 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E2C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  struct IInspectable **v1; // rbx
  char v2; // di
  bool v3; // zf
  struct SystemSettings::Environment::SettingsEnvironment **v4; // rdx
  int v5; // edx
  char v6; // al
  char v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (struct IInspectable **)((char *)this + 96);
  v2 = 1;
  v3 = *((_QWORD *)this + 12) == 0LL;
  v9[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v9[1] = *(_OWORD *)L"SettingsEnabled";
  v9[2] = *(_OWORD *)L"Enabled";
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 12);
    SystemSettings::Environment::GetSettingsEnvironment(v1, v4);
  }
  if ( *v1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IInspectable *, _OWORD *, char *))(*v1)->lpVtbl[1].AddRef)(*v1, v9, v8);
    if ( v5 == -2147319765 )
    {
      v6 = 1;
      v5 = 0;
    }
    else
    {
      v6 = v8[0];
    }
    v2 = 1;
    if ( v5 >= 0 )
      return v6;
  }
  return v2;
}
