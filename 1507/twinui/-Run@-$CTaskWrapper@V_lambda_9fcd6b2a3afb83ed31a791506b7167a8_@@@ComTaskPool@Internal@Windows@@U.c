/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9fcd6b2a3afb83ed31a791506b7167a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C08B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0E1C (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9fcd6b2a3afb83ed31a791506b7167a8_>::Run(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  TabletModePositioner *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(v2 + 216), a2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(v2 + 208));
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)v2) )
  {
    v4 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(v3, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C2,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v4);
  }
}
