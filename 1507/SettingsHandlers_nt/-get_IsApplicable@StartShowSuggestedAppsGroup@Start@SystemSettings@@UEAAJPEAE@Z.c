/*
 * XREFs of ?get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180169B80 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsApplicable(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        char *a2)
{
  HRESULT v3; // eax
  CreativeFramework::Policy *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  pdwValue = 0;
  *a2 = 0;
  v3 = SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v3);
  if ( pdwValue )
    *a2 = 1;
  else
    *a2 = CreativeFramework::Policy::IsMicrosoftDomainAccount(v4);
  return 0LL;
}
