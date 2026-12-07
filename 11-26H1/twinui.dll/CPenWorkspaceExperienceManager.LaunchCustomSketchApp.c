/*
 * XREFs of ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _anonymous_namespace_::GetExternalAppName
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchCustomSketchApp(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  unsigned __int16 *v3; // rbx
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  unsigned __int16 *v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18046FE68,
      0LL);
  }
  memset(v7, 0, 24);
  v3 = (unsigned __int16 *)&pszDefault;
  if ( !(unsigned int)anonymous_namespace_::GetExternalAppName((__int64)v7) )
  {
    v3 = v7[0];
  }
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, v3, &pszDefault) < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v4, v3, &pszDefault);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1838LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return 0LL;
}
