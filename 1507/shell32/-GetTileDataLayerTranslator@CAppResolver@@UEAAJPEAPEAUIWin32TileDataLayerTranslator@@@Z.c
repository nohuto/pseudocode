/*
 * XREFs of ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x180138950
 * Callers:
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x180598810 (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::GetTileDataLayerTranslator(
        CAppResolver *this,
        struct IWin32TileDataLayerTranslator **a2)
{
  CAppResolverCacheManager *v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  void *v9[10]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v9, "AppResolver_GetTileDataLayerTranslator");
  *a2 = 0LL;
  v4 = (CAppResolverCacheManager *)*((_QWORD *)this + 6);
  *a2 = 0LL;
  v5 = CAppResolverCacheManager::EnsureTiledataLayerAdapter(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 1272LL;
  }
  else
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IWin32TileDataLayerTranslator **))v4 + 109))(
           *((_QWORD *)v4 + 109),
           &GUID_5b8d282c_e0bc_445d_9597_28c003605b72,
           a2);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v8 = 1273LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\appresolvercache.cpp",
    (const char *)(unsigned int)v5);
LABEL_3:
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6F9,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v6);
  else
    v6 = 0;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v9);
  return (unsigned int)v6;
}
