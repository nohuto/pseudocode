/*
 * XREFs of PpmInfoRegisterCallbacks
 * Callers:
 *     PopInitializePowerSettingCallbacks
 * Callees:
 *     PoRegisterPowerSettingCallback
 */

__int64 PpmInfoRegisterCallbacks()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  GUID SettingGuid; // [rsp+30h] [rbp-20h] BYREF
  GUID v3; // [rsp+40h] [rbp-10h] BYREF

  v0 = 0;
  *(_DWORD *)SettingGuid.Data4 = *(_DWORD *)GUID_PROC_CAP_BASE.Data4;
  *(_WORD *)&SettingGuid.Data4[4] = *(_WORD *)&GUID_PROC_CAP_BASE.Data4[4];
  SettingGuid.Data4[6] = GUID_PROC_CAP_BASE.Data4[6];
  *(_DWORD *)v3.Data4 = *(_DWORD *)GUID_PROC_FLOOR_BASE.Data4;
  *(_WORD *)&v3.Data4[4] = *(_WORD *)&GUID_PROC_FLOOR_BASE.Data4[4];
  v3.Data4[6] = GUID_PROC_FLOOR_BASE.Data4[6];
  result = (unsigned int)KeNumberProcessors_0;
  *(_QWORD *)&SettingGuid.Data1 = *(_QWORD *)&GUID_PROC_CAP_BASE.Data1;
  for ( *(_QWORD *)&v3.Data1 = *(_QWORD *)&GUID_PROC_FLOOR_BASE.Data1; v0 < (unsigned int)KeNumberProcessors_0; ++v0 )
  {
    SettingGuid.Data4[7] = v0;
    v3.Data4[7] = v0;
    PoRegisterPowerSettingCallback(0LL, &SettingGuid, PpmPerfProcCapFloorSettingCallback, 0LL, 0LL);
    PoRegisterPowerSettingCallback(0LL, &v3, PpmPerfProcCapFloorSettingCallback, 0LL, 0LL);
    result = (unsigned int)KeNumberProcessors_0;
  }
  return result;
}
