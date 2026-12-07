/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     _anonymous_namespace_::LaunchExternalApp
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  int v7; // ebx
  int v8; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  char v12; // al
  CPenWorkspaceExperienceManager *v13; // rcx
  WCHAR *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+48h] [rbp+10h] BYREF

  v5 = SingleViewExperienceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_180470081,
      0LL,
      v6,
      (__int64)&v17);
  }
  *((_DWORD *)a1 + 164) = a2;
  *((_DWORD *)a1 + 122) = (int)*(float *)&a3;
  *((_DWORD *)a1 + 123) = (int)*((float *)&a3 + 1);
  if ( !a2 )
  {
    return CPenWorkspaceExperienceManager::LaunchHome(a1);
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v14 = (WCHAR *)L"LaunchMode=Remember";
    v13 = a1;
    return CPenWorkspaceExperienceManager::ShowInternal(v13, v14);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = anonymous_namespace_::LaunchExternalApp();
    v13 = a1;
    if ( v12 )
    {
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
    }
    v14 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v13, v14);
  }
  if ( v8 != 1 )
  {
    return 0LL;
  }
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
  if ( *((_DWORD *)a1 + 46) == 2 )
  {
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  }
  v10 = CPenWorkspaceExperienceManager::Show((HSTRING *)a1, (char *)L"LaunchMode=Capture");
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1769LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  return v11;
}
