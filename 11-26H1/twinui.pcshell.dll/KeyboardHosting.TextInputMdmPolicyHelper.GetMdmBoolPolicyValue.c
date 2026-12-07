/*
 * XREFs of ?GetMdmBoolPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA_NPEBG_N@Z
 * Callers:
 *     ?UpdateLinguisticDataAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSuggestionUIUpdateAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSuggestionUIUpdateAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$MDMBoolPolicyValueUpdated@AEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAPEBGAEA_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmBoolPolicyValue(const unsigned __int16 *a1)
{
  int Policy; // eax
  bool v2; // bl
  _DWORD v4[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v5; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  const WCHAR *v7; // [rsp+40h] [rbp+10h] BYREF
  bool v8; // [rsp+48h] [rbp+18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF

  v7 = a1;
  v8 = 1;
  v4[0] = 1;
  v4[1] = 2;
  v5 = 0LL;
  v9 = 0LL;
  Policy = PolicyManager_GetPolicy((__int64)L"TextInput", (__int64)a1, (__int64)v4, (__int64)&v9);
  v2 = 1;
  if ( Policy != -2147024894 && Policy != -2147024769 )
  {
    if ( Policy >= 0 )
    {
      if ( *(_DWORD *)(v9 + 4) )
      {
        v2 = *(_DWORD *)(v9 + 16) != 0;
        v8 = v2;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textinputmdmpolicyhelper.cpp",
        (const char *)(unsigned int)Policy);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::MDMBoolPolicyValueUpdated<unsigned short const * &,bool &>(&v7, (char *)&v8);
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v9);
  return v2;
}
