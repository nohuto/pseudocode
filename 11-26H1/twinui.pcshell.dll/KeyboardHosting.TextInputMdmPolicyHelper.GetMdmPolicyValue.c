/*
 * XREFs of ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 * Callers:
 *     ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDockedModeAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateDockedModeAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateHandwritingAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateHandwritingAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateWideLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateWideLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue(__int64 a1)
{
  unsigned int v1; // ebx
  int Policy; // eax
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v4[0] = 1;
  v5 = 0LL;
  v7 = 0LL;
  v4[1] = 2;
  Policy = PolicyManager_GetPolicy((__int64)L"TextInput", a1, (__int64)v4, (__int64)&v7);
  if ( Policy != -2147024894 && Policy != -2147024769 )
  {
    if ( Policy >= 0 )
    {
      if ( *(_DWORD *)(v7 + 4) )
      {
        v1 = *(_DWORD *)(v7 + 16);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        30LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textinputmdmpolicyhelper.cpp",
        (const char *)(unsigned int)Policy);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v7);
  return v1;
}
