/*
 * XREFs of ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callers:
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?_ShowHideImmersiveBackground@CLivePreview@@AEAAXXZ
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 * Callees:
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ??2CWindowTarget@@KAPEAX_K@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::StartLivePreviewAnimation(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  struct CVisual *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  double AnimationDuration; // xmm6_8
  CLivePreviewTimeline *v9; // rax
  CLivePreviewTimeline *v10; // rax

  v3 = 0;
  *(_DWORD *)(a1 + 192) = a2;
  if ( !CTopLevelWindow::HasAnimation((CTopLevelWindow *)a1) )
  {
    CDesktopManager::RegisterForGlobalTimeChangeNotification(v5, v4, v6, v7);
  }
  ++*(_DWORD *)(a1 + 188);
  AnimationDuration = 0.0;
  if ( *(_DWORD *)(a1 + 192) == 3 || *(_DWORD *)(a1 + 192) == 4 )
  {
    AnimationDuration = CLivePreview::GetAnimationDuration();
  }
  v9 = *(CLivePreviewTimeline **)(a1 + 664);
  if ( v9 )
  {
    goto LABEL_10;
  }
  v10 = (CLivePreviewTimeline *)CWindowTarget::operator new();
  if ( !v10 )
  {
    *(_QWORD *)(a1 + 664) = 0LL;
    goto LABEL_8;
  }
  v9 = CLivePreviewTimeline::CLivePreviewTimeline(v10);
  *(_QWORD *)(a1 + 664) = v9;
  if ( v9 )
  {
LABEL_10:
    CLivePreviewTimeline::RestartTimeline((__int64)v9, *(_DWORD *)(a1 + 192), AnimationDuration);
    return v3;
  }
LABEL_8:
  v3 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x128Bu, 0LL);
  CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)a1);
  return v3;
}
