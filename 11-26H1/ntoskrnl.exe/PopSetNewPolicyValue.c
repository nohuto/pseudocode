/*
 * XREFs of PopSetNewPolicyValue
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     ExFreePool
 *     PopSetPowerSettingValue
 *     PopStateIsSessionSpecific
 *     PpmSetProfilePolicySetting
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall PopSetNewPolicyValue(__int64 a1)
{
  GUID *v1; // rsi
  unsigned int v3; // edi
  __int64 v4; // rax
  int v5; // ebp
  unsigned int v6; // r14d
  unsigned int v7; // eax
  __int64 v8; // rax
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-48h] BYREF

  v1 = (GUID *)(a1 + 20);
  GuidString = 0LL;
  v3 = 0;
  if ( RtlStringFromGUIDEx((PGUID)(a1 + 20), &GuidString, 1u) >= 0 && GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
  }
  if ( !PopStateIsSessionSpecific(v1) )
  {
    v4 = *(_QWORD *)(a1 + 36) - *(_QWORD *)&GUID_PROCESSOR_SETTINGS_SUBGROUP.Data1;
    v5 = *(_DWORD *)(a1 + 52);
    v6 = *(_DWORD *)(a1 + 56);
    if ( !v4 )
    {
      v4 = *(_QWORD *)(a1 + 44) - *(_QWORD *)GUID_PROCESSOR_SETTINGS_SUBGROUP.Data4;
    }
    if ( v4 )
    {
      return (unsigned int)PopSetPowerSettingValue(v1, -1, v5, v6, (void *)(a1 + 60));
    }
    v7 = PpmSetProfilePolicySetting((_QWORD *)(a1 + 4), v1, v5, (unsigned int *)(a1 + 60), *(_DWORD *)(a1 + 56));
    if ( v7 != -1073741275 )
    {
      v3 = v7;
    }
    v8 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_DEFAULT.Data1;
    if ( !v8 )
    {
      v8 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_POWER_POLICY_PROFILE_DEFAULT.Data4;
    }
    if ( !v8 )
    {
      return (unsigned int)PopSetPowerSettingValue(v1, -1, v5, v6, (void *)(a1 + 60));
    }
  }
  return v3;
}
