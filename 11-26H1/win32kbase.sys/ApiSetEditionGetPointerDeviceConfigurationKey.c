/*
 * XREFs of ApiSetEditionGetPointerDeviceConfigurationKey
 * Callers:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 *     ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     AccessPTPEnabledStatus
 *     GetDWORDSettingValues
 *     GetDWORDSettingValuesEx
 *     ReadInputHapticSettings
 *     WritePointerDeviceSettings
 *     WriteSettingValues
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionGetPointerDeviceConfigurationKey(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  int (*v5)(void); // rax
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // rax

  v3 = a1;
  v4 = 0LL;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6776LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 6784LL);
      if ( v7 )
      {
        return v7(v3, a2);
      }
    }
  }
  return v4;
}
