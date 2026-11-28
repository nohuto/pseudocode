/*
 * XREFs of ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180501150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502AC0 (-GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z @ 0x180502B50 (-IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        double a4,
        unsigned int a5)
{
  HostComponentManager *v6; // rdi
  unsigned int v7; // ebx
  int ViewForComponent; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v12; // [rsp+60h] [rbp+8h] BYREF

  v6 = (ComponentUIPlugin *)((char *)this + 104);
  if ( (unsigned int)HostComponentManager::IsHostProcessOwnerOfComponent(
                       (ComponentUIPlugin *)((char *)this + 104),
                       a2,
                       a3) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    ViewForComponent = HostComponentManager::GetViewForComponent(v6, a3, &v12);
    v7 = ViewForComponent;
    if ( ViewForComponent >= 0 )
    {
      ViewForComponent = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int64))(*(_QWORD *)v12 + 80LL))(
                           v12,
                           _mm_unpacklo_ps(*(__m128 *)&a4, (__m128)a5).m128_u64[0]);
      v7 = ViewForComponent;
      if ( ViewForComponent >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 158LL;
    }
    else
    {
      v9 = 152LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)ViewForComponent);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    return v7;
  }
  v7 = -2147024891;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x95,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)0x80070005LL);
  return v7;
}
