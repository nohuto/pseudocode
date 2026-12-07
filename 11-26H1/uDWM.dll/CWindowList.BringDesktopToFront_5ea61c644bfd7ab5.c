/*
 * XREFs of ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveNext@VisualCollectionIterator@@QEAA_NXZ
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::BringDesktopToFront(CWindowList *this, struct CContainerVisual *a2)
{
  CVisual *v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-1Ch]

  VisualCollection::GetIterator(*((_QWORD *)this + 10) + 136LL, (__int64)&v11);
  while ( VisualCollectionIterator::MoveNext((VisualCollectionIterator *)&v11) )
  {
    v4 = *(CVisual **)(*(_QWORD *)(v11 + 8) + 8LL * v12);
    if ( v4 != a2 )
    {
      CVisual::SetOpacity(v4, 0.0);
    }
  }
  CVisual::SetOpacity(a2, 1.0);
  v5 = CVisual::MoveToFront(a2, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x768u, 0LL);
  }
  else
  {
    v7 = CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)this);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x769u, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10));
      CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v8, v9);
    }
  }
  return v6;
}
