/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z
 * Callees:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  int v2; // edi
  __int64 v3; // rdx
  int ItemTimesFromRegistry; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SHRegGetDWORDWithDefault(
    (HKEY)this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
    L"MaximumCreativeCount",
    3u,
    (unsigned int *)this + 6);
  v2 = SetTimeValueFromRegistryWithDefault(L"LastCreativeExpirationTime", 0x12Cu, (unsigned __int64 *)this + 2);
  if ( v2 < 0 )
  {
    v3 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SetTimeValueFromRegistryWithDefault(L"CreativeCountInterval", 0x15180u, (unsigned __int64 *)this + 4);
  if ( v2 < 0 )
  {
    v3 = 91LL;
    goto LABEL_3;
  }
  v2 = SetTimeValueFromRegistryWithDefault(L"VisibleExpiration", 0x258u, (unsigned __int64 *)this + 5);
  if ( v2 < 0 )
  {
    v3 = 93LL;
    goto LABEL_3;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry((RTL_SRWLOCK *)this);
  v6 = ItemTimesFromRegistry;
  if ( ItemTimesFromRegistry >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)ItemTimesFromRegistry);
  return v6;
}
