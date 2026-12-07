/*
 * XREFs of ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 * Callers:
 *     ??1CDisplayBlackCurtainAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDisconnectAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateToExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayMixedModeAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToExtendAnimatedVisual@@MEAA@XZ
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?OnAnimationComplete@CDisplayAnimatedVisual@@UEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayMixedModeAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?clear@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?EmitLastFrameTelemetry@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?StartAnimationForCrossDisplaysMoveDuringModeChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayAnimatedVisual::Stop(__int64 *a1, int a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  CContainerVisual *v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rax
  CTopLevelWindow3D *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rax
  CTopLevelWindow3D *v12; // rcx
  signed __int32 v13; // eax
  signed __int32 FrameTelemetry; // eax
  CDesktopManager *v15; // rax
  char v16; // si
  CBaseObject **v17; // rcx
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 192))(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xAEu, 0LL);
  }
  else
  {
    v6 = (CContainerVisual *)a1[3];
    if ( v6 && (v7 = CContainerVisual::RemoveChild(v6, (struct CVisualProxy **)a1), v5 = v7, v7 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xB4u, 0LL);
    }
    else
    {
      CContainerVisual::RemoveAllChildren((CContainerVisual *)a1);
      *((_BYTE *)a1 + 354) = 0;
      *((_BYTE *)a1 + 352) = 0;
      if ( !a2 )
      {
        v8 = *(_QWORD *)a1[38];
        v19 = v8;
        while ( !*(_BYTE *)(v8 + 25) )
        {
          v9 = *(CTopLevelWindow3D **)(*(_QWORD *)(v8 + 32) + 448LL);
          if ( v9 )
          {
            v10 = CTopLevelWindow3D::StartAnimationForCrossDisplaysMoveDuringModeChange(v9);
            v5 = v10;
            if ( v10 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xC5u, 0LL);
              goto LABEL_21;
            }
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CWindowData *>>,std::_Iterator_base0>::operator++(&v19);
          v8 = v19;
        }
        v11 = *(_QWORD *)a1[40];
        v19 = v11;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v12 = *(CTopLevelWindow3D **)(*(_QWORD *)(v11 + 32) + 448LL);
          if ( v12 )
          {
            v13 = CTopLevelWindow3D::StartMinimizeAnimationForDisplayChange(v12);
            v5 = v13;
            if ( v13 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xCFu, 0LL);
              goto LABEL_21;
            }
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CWindowData *>>,std::_Iterator_base0>::operator++(&v19);
          v11 = v19;
        }
      }
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear(a1 + 38);
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear(a1 + 40);
      FrameTelemetry = CDisplayAnimatedVisual::EmitLastFrameTelemetry((CDisplayAnimatedVisual *)a1);
      v5 = FrameTelemetry;
      if ( FrameTelemetry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, FrameTelemetry, 0xD8u, 0LL);
      }
    }
  }
LABEL_21:
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset(a1 + 42);
  v15 = CDesktopManager::s_pDesktopManagerInstance;
  v16 = *((_BYTE *)a1 + 353);
  *((_BYTE *)a1 + 353) = 0;
  v17 = (CBaseObject **)(*((_QWORD *)v15 + 53) + 592LL);
  if ( *v17 == (CBaseObject *)a1 )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v17);
  }
  if ( v16 )
  {
    CDesktopManager::UnregisterForGlobalTimeChangeNotification((struct CVisual *)a1);
  }
  return v5;
}
