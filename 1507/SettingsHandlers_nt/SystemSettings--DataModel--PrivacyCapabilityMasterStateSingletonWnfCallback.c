/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800D6A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_4aeef1e809659471406d39c58d5b0401_@@@Z @ 0x1800D30C8 (--$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4CE4 (-GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D511C (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *a4)
{
  char v5; // bl
  char GPDisabled; // al
  char *p_MasterValue; // [rsp+20h] [rbp-18h] BYREF
  char MasterValue; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 )
  {
    v5 = *((_BYTE *)a4 + 184);
    GPDisabled = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(a4);
    if ( v5 != GPDisabled )
    {
      if ( GPDisabled )
      {
        MasterValue = 0;
      }
      else
      {
        MasterValue = 1;
        MasterValue = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(a4);
      }
      p_MasterValue = &MasterValue;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_4aeef1e809659471406d39c58d5b0401_>(
        (__int64)a4,
        &p_MasterValue);
    }
  }
  return 0LL;
}
