/*
 * XREFs of ?GetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18016BF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CWifiInCsSetting::GetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this)
{
  bool v2; // bl
  DWORD v3; // eax
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  DWORD BufferSize; // [rsp+60h] [rbp+18h] BYREF
  GUID *ActivePolicyGuid; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0;
  BufferSize = 4;
  v2 = 1;
  if ( !PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_WIFI_IN_STANDBY) )
  {
    ActivePolicyGuid = 0LL;
    if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
    {
      if ( ActivePolicyGuid )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) )
          v3 = PowerReadACValue(
                 0LL,
                 ActivePolicyGuid,
                 &NO_SUBGROUP_GUID,
                 &GUID_WIFI_IN_STANDBY,
                 0LL,
                 (LPBYTE)&Buffer,
                 &BufferSize);
        else
          v3 = PowerReadDCValue(
                 0LL,
                 ActivePolicyGuid,
                 &NO_SUBGROUP_GUID,
                 &GUID_WIFI_IN_STANDBY,
                 0LL,
                 (PUCHAR)&Buffer,
                 &BufferSize);
        if ( !v3 )
          v2 = Buffer == 1;
        LocalFree(ActivePolicyGuid);
      }
    }
  }
  return v2;
}
