/*
 * XREFs of ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664
 * Callers:
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800D6370 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x1800B24B0 (--$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2550 (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B45B8 (-InternalRelease@-$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800B4604 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18013A2B8 (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::Initialize(CAppResolverCacheManager *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  _BYTE *v6; // rsi
  __int64 v7; // r13
  char *v8; // rbp
  _DWORD *v9; // r14
  LPITEMIDLIST *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  _BYTE *v16; // rbp
  LPCITEMIDLIST *v17; // rsi
  int v18; // eax
  unsigned int v19; // edi
  void *v21[10]; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v21, "ARCM_Initialize");
  Microsoft::WRL::ComPtr<IAppResolverExclusionFilter>::InternalRelease((CAppResolverExclusionFilter **)this + 3);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CAppResolverExclusionFilter,IAppResolverExclusionFilter>((_QWORD *)this + 3);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v2,
      (int)v21[0]);
  if ( v3 < 0 )
    goto LABEL_36;
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease((CAppEnumFilter **)this + 2);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppEnumFilter,IAppResolverEnumFilter>((_QWORD *)this + 2);
  v3 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4,
      (int)v21[0]);
  if ( v3 < 0 )
    goto LABEL_36;
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    v5 = CAppResolverNotifyWnd::Initialize((CAppResolverCacheManager *)((char *)this + 632), this);
    v3 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x86,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5,
        (int)v21[0]);
  }
  if ( v3 < 0 )
    goto LABEL_36;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = &unk_18064C71C;
  v7 = 10LL;
  v8 = (char *)this + 408;
  v9 = (_DWORD *)((char *)this + 296);
  v10 = (LPITEMIDLIST *)((char *)this + 392);
  do
  {
    SHGetKnownFolderIDList(*(const KNOWNFOLDERID *const *)(v6 - 12), *((_DWORD *)v6 - 1) | 0x4100, 0LL, v10);
    *v9 = 2;
    if ( (*v6 & 2) != 0 && SHRestricted(REST_NOCOMMONGROUPS) || !*((_QWORD *)v8 - 2) )
      *v9 = 3;
    if ( (*v6 & 2) == 0 && (unsigned int)SHWindowsPolicy(&POLID_NoStartMenuSubFolders) )
      *v9 = 3;
    if ( AreImmersiveShortcutsDisabled(v12, v11, v13, v14)
      && *(const GUID **)(v6 - 12) == &FOLDERID_ApplicationShortcuts )
    {
      *v9 = 3;
    }
    if ( (*v6 & 0x40) != 0 )
      *(_DWORD *)v8 |= 2u;
    if ( (*v6 & 0x10) != 0 )
      *(_DWORD *)v8 |= 1u;
    v10 += 3;
    ++v9;
    v8[4] = (*v6 & 1) == 0;
    v8[5] = (*v6 & 0x20) != 0;
    v15 = *v6;
    v6 += 16;
    v8[6] = (v15 & 4) != 0;
    v8 += 24;
    --v7;
  }
  while ( v7 );
  v16 = &unk_18064C72C;
  v17 = (LPCITEMIDLIST *)((char *)this + 416);
  do
  {
    if ( (*v16 & 4) != 0 && ILIsParent(*(v17 - 3), *v17, 0) )
      *(v17 - 2) = *v17;
    v16 += 16;
    v17 += 3;
  }
  while ( (__int64)v16 < (__int64)((_BYTE *)&DOUBLE_1_0 + 4) );
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( (unsigned int)IsProcessAnExplorer()
    && IsXamlStartMenuEnabled()
    && (v18 = CAppResolverCacheManager::EnsureTiledataLayerAdapter(this), v19 = v18, v18 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC9,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v18);
  }
  else
  {
LABEL_36:
    v19 = v3;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v21);
  return v19;
}
