/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180021CB8
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1801E9430 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801E9450 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1801E9470 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z.c)
 * Callees:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180021DC8 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18006C02C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1800FDA50 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801E9190 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x1801E9250 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801EB830 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801EC0D0 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801EC344 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  int v6; // r9d
  int v7; // ebx
  int v8; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  char v12; // al
  CPenWorkspaceExperienceManager *v13; // rcx
  const unsigned __int16 *v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+48h] [rbp+10h] BYREF

  v5 = SingleViewExperienceLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    v18 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (_DWORD)v5,
      (unsigned int)&unk_180470081,
      0,
      v6,
      (__int64)&v18);
  }
  *((_DWORD *)a1 + 164) = a2;
  *((_DWORD *)a1 + 122) = (int)*(float *)&a3;
  *((_DWORD *)a1 + 123) = (int)*((float *)&a3 + 1);
  if ( !a2 )
    return CPenWorkspaceExperienceManager::LaunchHome(a1);
  v7 = a2 - 1;
  if ( !v7 )
  {
    v14 = L"LaunchMode=Remember";
    v13 = a1;
    return CPenWorkspaceExperienceManager::ShowInternal(v13, v14);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = anonymous_namespace_::LaunchExternalApp();
    v13 = a1;
    if ( v12 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
    v14 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v13, v14);
  }
  if ( v8 != 1 )
    return 0LL;
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
  if ( *((_DWORD *)a1 + 46) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  v10 = CPenWorkspaceExperienceManager::Show(a1, L"LaunchMode=Capture");
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v15);
  return v11;
}
