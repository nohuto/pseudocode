/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18031F098
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031B670 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     GetSettingsEnvironmentInstance @ 0x1801B11C0 (GetSettingsEnvironmentInstance.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  __int64 *v1; // rdi
  char v2; // bl
  bool v3; // zf
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v7[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (__int64 *)((char *)this + 104);
  v2 = 1;
  v3 = *((_QWORD *)this + 13) == 0LL;
  v7[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v7[1] = *(_OWORD *)L"SettingsEnabled";
  v7[2] = *(_OWORD *)L"Enabled";
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    GetSettingsEnvironmentInstance(v1);
  }
  v4 = *v1;
  if ( *v1 )
  {
    v6[0] = 0;
    if ( (*(int (__fastcall **)(__int64, _OWORD *, _BYTE *))(*(_QWORD *)v4 + 56LL))(v4, v7, v6) >= 0 )
      return v6[0];
  }
  return v2;
}
