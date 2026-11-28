/*
 * XREFs of ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x18016D06C
 * Callers:
 *     ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18016C2F0 (-SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBQEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x18016C13C (-Notify@-$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSetting.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x18016CE34 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x18016CF10 (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::g_SetPowerSettingAndValidateBounds(struct _GUID *this, struct _GUID *a2)
{
  unsigned int v2; // esi
  int v4; // edi
  const struct _GUID *v5; // r9
  const struct _GUID *v6; // r9
  struct _GUID *v7; // rsi
  struct _GUID *v8; // r14
  DWORD (__stdcall *v9)(HKEY, const GUID *, const GUID *, const GUID *, DWORD); // rax
  const struct _GUID *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  GUID *ActivePolicyGuid; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID *v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  struct _GUID **v18; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF

  ActivePolicyGuid = 0LL;
  v2 = (unsigned int)a2;
  v4 = -2147467259;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    v4 = SystemSettings::DataModel::g_SetPowerSetting(this, ActivePolicyGuid, (struct _GUID *)v2, v5);
    if ( v4 < 0 )
      goto LABEL_21;
    v7 = (struct _GUID *)&unk_18036AEB0;
    v4 = -2147467259;
    v8 = (struct _GUID *)&unk_18036AE60;
    if ( !LOBYTE(this[2].Data1) )
    {
      v8 = &stru_18036AE88;
      v7 = &stru_18036AED8;
    }
    v9 = PowerWriteACValueIndex;
    if ( LOBYTE(this[2].Data1) )
      v9 = PowerWriteDCValueIndex;
    LOBYTE(v6) = v8[2].Data1;
    v19 = 0;
    LODWORD(v18) = 0;
    qword_180377130 = (__int64)v9;
    if ( (int)SystemSettings::DataModel::g_GetPowerSetting(ActivePolicyGuid, v8, v8 + 1, v6, &v19) < 0 )
      goto LABEL_21;
    LOBYTE(v10) = v7[2].Data1;
    if ( (int)SystemSettings::DataModel::g_GetPowerSetting(ActivePolicyGuid, v7, v7 + 1, v10, &v18) < 0 )
      goto LABEL_21;
    v4 = 0;
    if ( !(_DWORD)v18 || !v19 || v19 < (unsigned int)v18 )
      goto LABEL_21;
    v11 = *(_QWORD *)&this[1].Data1 - *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)this[1].Data4 - *(_QWORD *)GUID_VIDEO_POWERDOWN_TIMEOUT.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&this[1].Data1 - *(_QWORD *)&GUID_STANDBY_TIMEOUT.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)this[1].Data4 - *(_QWORD *)GUID_STANDBY_TIMEOUT.Data4;
      if ( v12 )
        goto LABEL_21;
      v16 = (unsigned int)v18;
      v17 = 1;
      v15 = v8;
    }
    else
    {
      v16 = v19;
      v17 = 256;
      v15 = v7;
    }
    v18 = &v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::Notify(
      (RTL_SRWLOCK *)v19,
      &v18);
LABEL_21:
    LocalFree(ActivePolicyGuid);
  }
  return (unsigned int)v4;
}
