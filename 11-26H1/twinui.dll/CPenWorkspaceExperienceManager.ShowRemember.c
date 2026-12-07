/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int started; // eax
  __int64 v11; // rdx
  _DWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  CPenWorkspaceExperienceManager *v15; // rcx
  int IsScreenLocked; // eax
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v19; // [rsp+40h] [rbp+8h] BYREF
  int v20; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR v21; // [rsp+50h] [rbp+18h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18046FDAE,
      0LL);
  }
  v3 = *((_QWORD *)this + 64);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2049LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v20 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v20);
  if ( v5 < 0 )
  {
    v6 = 2052LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v20 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2056LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    started = CPenWorkspaceExperienceManager::StartDismiss(this, v8, v9);
    if ( started >= 0 )
    {
      return 0LL;
    }
    v11 = 2057LL;
    goto LABEL_25;
  }
  v12 = (_DWORD *)((char *)this + 588);
  if ( !*((_DWORD *)this + 147) )
  {
    v13 = *((_QWORD *)this + 64);
    v14 = *((_QWORD *)this + 61);
    v21 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, HMONITOR *))(*(_QWORD *)v13 + 80LL))(v13, v14, &v21);
    if ( v5 < 0 )
    {
      v6 = 2067LL;
      goto LABEL_7;
    }
    v19 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v15, &v19);
    if ( IsScreenLocked < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2069LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    }
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember((POINT *)this, v21);
    if ( v5 < 0 )
    {
      v6 = 2071LL;
      goto LABEL_7;
    }
    if ( !v19 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 2075LL;
        goto LABEL_7;
      }
    }
    v17 = *((_QWORD *)this + 64);
    *v12 = 0;
    started = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _DWORD *))(*(_QWORD *)v17 + 112LL))(
                v17,
                ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                v12);
    if ( started < 0 )
    {
      v11 = 2078LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
