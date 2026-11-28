/*
 * XREFs of ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502AC0 (-GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z @ 0x180502B50 (-IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::CloseComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  HostComponentManager *v4; // rdi
  unsigned int v5; // ebx
  int ViewForComponent; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (ComponentUIPlugin *)((char *)this + 104);
  if ( (unsigned int)HostComponentManager::IsHostProcessOwnerOfComponent(
                       (ComponentUIPlugin *)((char *)this + 104),
                       a2,
                       a3) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
    ViewForComponent = HostComponentManager::GetViewForComponent(v4, a3, &v10);
    v5 = ViewForComponent;
    if ( ViewForComponent >= 0 )
    {
      ViewForComponent = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v10 + 120LL))(
                           v10,
                           0LL);
      v5 = ViewForComponent;
      if ( ViewForComponent >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 142LL;
    }
    else
    {
      v7 = 140LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)ViewForComponent);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
    return v5;
  }
  v5 = -2147024891;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)0x80070005LL);
  return v5;
}
