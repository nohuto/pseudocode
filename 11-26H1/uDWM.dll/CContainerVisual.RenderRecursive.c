/*
 * XREFs of ?RenderRecursive@CContainerVisual@@UEAAXXZ
 * Callers:
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RestoreWindowVisual@CTransitionVisualController@@IEAAJPEAVCWindowData@@@Z
 *     ?CancelCrossfade@CButton@@QEAAJXZ
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnGlobalTimeUpdated@CWindowIconic@@QEAAJXZ
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnRepresentationTypeUpdated@CIconicAnimatedVisual@@QEAAXXZ
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnTransparencyPolicyUpdated@CAcrylicSheet@@QEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIsLightTheme@CAcrylicSheet@@QEAAJ_N@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_RecursivelyRenderOwnedWindows_::_5_::_lambda_1___
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@0A@$00@@YA?AVDirtyFlags@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContainerVisual::RenderRecursive(CContainerVisual *this)
{
  int v2; // eax
  unsigned int v3; // ebp
  __int64 v4; // r14
  char v5; // si
  char v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rcx
  _DWORD *v9; // rax
  int v10; // edx
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h]
  unsigned int v14; // [rsp+2Ch] [rbp-3Ch]
  char v15; // [rsp+30h] [rbp-38h]
  char v16; // [rsp+31h] [rbp-37h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+10h] BYREF

  if ( (~*___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v18) & *((_DWORD *)this + 8)) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(CContainerVisual *))(*(_QWORD *)this + 32LL))(this);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        61LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\containervisual.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  v3 = 0;
  while ( (*((_DWORD *)this + 8) & *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v18)) != 0
       && v3 < 3 )
  {
    ++v3;
    VisualCollection::GetIterator((__int64)this + 136, (__int64)&v12);
    v4 = v12;
    v5 = v16;
    v6 = v15;
    v7 = v14;
    while ( 1 )
    {
      if ( v6 )
      {
        if ( !v5 )
        {
          --v7;
        }
      }
      else
      {
        v6 = 1;
        v7 = *(_DWORD *)(v4 + 32) - 1;
      }
      if ( v7 == -1 )
      {
        v5 = 1;
      }
      if ( v5 )
      {
        break;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
    }
    if ( v13 == *(_DWORD *)(v4 + 40) )
    {
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v19);
    }
  }
  v9 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v18);
  if ( (~*v9 & v10) != 0 )
  {
    v11 = (*(__int64 (__fastcall **)(CContainerVisual *))(*(_QWORD *)this + 40LL))(this);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\containervisual.cpp",
        (const char *)(unsigned int)v11);
    }
  }
}
