/*
 * XREFs of ?GetGraphicsDeviceNoRef@CDesktopManager@@SAJPEAVCGraphicsDeviceGuard@CGraphicsDeviceManager@@PEAPEAUICompositionGraphicsDevice@Composition@UI@Windows@@@Z
 * Callers:
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 */

__int64 __fastcall CDesktopManager::GetGraphicsDeviceNoRef(
        struct CGraphicsDeviceManager::CGraphicsDeviceGuard *a1,
        struct Windows::UI::Composition::ICompositionGraphicsDevice **a2,
        __int64 a3,
        const char *a4)
{
  CGraphicsDeviceManager *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v7 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v6, (__int64)a2, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v7);
  }
  else
  {
    if ( g_simulateDeviceLost )
    {
      CGraphicsDeviceManager::SimulateDeviceLost(v6);
    }
    *(_QWORD *)a1 = v6;
    v8 = 0;
    *a2 = (struct Windows::UI::Composition::ICompositionGraphicsDevice *)*((_QWORD *)v6 + 7);
  }
  return v8;
}
