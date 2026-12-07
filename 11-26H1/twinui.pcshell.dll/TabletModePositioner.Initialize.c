/*
 * XREFs of ?Initialize@TabletModePositioner@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d9d294bca13c2c9c73145b005e9bab__&_::Run
 * Callees:
 *     ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TabletModePositioner::Initialize(IUnknown *punkSite)
{
  IUnknown *v2; // rsi
  const struct _GUID *v3; // rdx
  int Instance; // ebx
  const struct _GUID *v5; // rcx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(punkSite[29].lpVtbl) )
  {
    return 0LL;
  }
  v2 = punkSite + 39;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[39]);
  Instance = ChromeManager_CreateInstance(punkSite, v3, (void **)&v2->lpVtbl);
  if ( Instance < 0 )
  {
    v7 = 1641LL;
  }
  else
  {
    IUnknown_SetSite((IUnknown *)v2->lpVtbl, punkSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[40]);
    Instance = PositionAdjustmentHistory_CreateInstance(v5, (void **)&punkSite[40].lpVtbl);
    if ( Instance < 0 )
    {
      v7 = 1646LL;
    }
    else
    {
      Instance = TabletModePositioner::InitializeAppLayoutForStartup((IUnknown **)punkSite);
      if ( Instance >= 0 )
      {
        return 0LL;
      }
      v7 = 1650LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
