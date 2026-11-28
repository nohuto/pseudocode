/*
 * XREFs of ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801778B4
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801772F0 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCRoamingOptionsCoreBase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRoamingOptionsCoreBase@DataModel@SystemSettings@@@12@XZ @ 0x180176D3C (--$Make@VCRoamingOptionsCoreBase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x180177264 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x180177838 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     IsRoamingEnabled @ 0x1802428B4 (IsRoamingEnabled.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802428FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::_Initialize(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v2; // ebx
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // di
  bool v7; // zf
  char v8; // al
  char v9; // al
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRoamingOptionsCoreBase>(&v12);
  v4 = 0LL;
  if ( &v11 != v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
  }
  v5 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = v4;
  v11 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( *((_QWORD *)this + 21) )
  {
    v6 = 1;
    if ( !(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(0LL)
      || (v7 = (unsigned __int8)IsRoamingEnabled() == 0, v8 = 1, v7) )
    {
      v8 = 0;
    }
    *((_BYTE *)this + 176) = v8;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180373DA8)
      || (v7 = (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_180373DA8) & 1) == 0,
          v9 = 1,
          v7) )
    {
      v9 = 0;
    }
    *((_BYTE *)this + 177) = v9;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180373DA8)
      || (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_180373DA8) & 2) == 0 )
    {
      v6 = 0;
    }
    *((_BYTE *)this + 178) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
