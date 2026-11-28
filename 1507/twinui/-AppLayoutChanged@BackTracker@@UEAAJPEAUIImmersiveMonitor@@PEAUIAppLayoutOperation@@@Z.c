/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180496C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18049903C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180578BBC (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        IUnknown **this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  unsigned int v5; // ebx
  struct ITabletModePositioner **v6; // r8
  int TabletModePositioner; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 114) != 1 )
  {
    ppvOut.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(this[47], &ppvOut, v6);
    v5 = TabletModePositioner;
    if ( TabletModePositioner >= 0 )
    {
      TabletModePositioner = BackStack::HandleLayoutChanged(
                               (BackStack *)(this + 2),
                               a3,
                               (struct ITabletModePositioner *)ppvOut.__vftable);
      v5 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 406LL;
    }
    else
    {
      v8 = 403LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    return v5;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x190,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v5;
}
