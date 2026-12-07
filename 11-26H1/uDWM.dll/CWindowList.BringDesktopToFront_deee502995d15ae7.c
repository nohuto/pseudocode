/*
 * XREFs of ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveNext@VisualCollectionIterator@@QEAA_NXZ
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::BringDesktopToFront(CContainerVisual ***this, __int64 a2)
{
  CVisual *RenderTargetRootVisualForDesktop; // rsi
  CVisual *v5; // rcx
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  signed __int32 v8; // eax
  CBaseObject ***v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-1Ch]

  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop((CWindowList *)this, a2);
  VisualCollection::GetIterator((__int64)(this[10] + 17), (__int64)&v13);
  while ( VisualCollectionIterator::MoveNext((VisualCollectionIterator *)&v13) )
  {
    v5 = *(CVisual **)(*(_QWORD *)(v13 + 8) + 8LL * v14);
    if ( v5 != RenderTargetRootVisualForDesktop )
    {
      CVisual::SetOpacity(v5, 0.0);
    }
  }
  CVisual::SetOpacity(RenderTargetRootVisualForDesktop, 1.0);
  v6 = CVisual::MoveToFront(RenderTargetRootVisualForDesktop, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x78Au, 0LL);
  }
  else
  {
    v8 = CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)this);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x78Bu, 0LL);
    }
    else
    {
      CWindowList::GetOverlayRootVisualForDesktop((CWindowList *)this, a2, 1);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
      {
        CVisual::RemoveSelfFromParent(this[16]);
        v9 = (CBaseObject ***)this[16];
      }
      else
      {
        CVisual::RemoveSelfFromParent(this[11]);
        v9 = (CBaseObject ***)this[11];
      }
      CContainerVisual::AddChild(RenderTargetRootVisualForDesktop, v9);
      (*((void (__fastcall **)(CContainerVisual **))*this[10] + 6))(this[10]);
      CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v10, v11);
    }
  }
  return v7;
}
