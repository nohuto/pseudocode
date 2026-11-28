/*
 * XREFs of ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18005959C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f979b2000d3d03c70f3e62b0c7a7eaa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C0870 (-Run@-$CTaskWrapper@V_lambda_7f979b2000d3d03c70f3e62b0c7a7eaa_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x180059634 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180059A34 (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180059BCC (-ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180134858 (-InternalRelease@-$ComPtr@UIPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TabletModePositioner::Initialize(IUnknown *punkSite)
{
  IUnknown *v2; // rsi
  const struct _GUID *v3; // rdx
  int Instance; // eax
  unsigned int v5; // ebx
  const struct _GUID *v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(punkSite[21].__vftable) )
    return 0LL;
  v2 = punkSite + 28;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&punkSite[28]);
  Instance = ChromeManager_CreateInstance(punkSite, v3, (void **)&v2->__vftable);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v8 = 1040LL;
  }
  else
  {
    IUnknown_SetSite((IUnknown *)v2->__vftable, punkSite);
    Microsoft::WRL::ComPtr<IPositionAdjustmentHistory>::InternalRelease(&punkSite[29]);
    Instance = PositionAdjustmentHistory_CreateInstance(v6, (void **)&punkSite[29].__vftable);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v8 = 1045LL;
    }
    else
    {
      Instance = TabletModePositioner::InitializeAppLayoutForStartup((TabletModePositioner *)punkSite);
      v5 = Instance;
      if ( Instance >= 0 )
        return 0LL;
      v8 = 1049LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)Instance,
    v9);
  return v5;
}
