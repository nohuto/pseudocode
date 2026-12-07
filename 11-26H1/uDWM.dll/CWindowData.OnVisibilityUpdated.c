/*
 * XREFs of ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnWindowVisibilityUpdated@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnVisibilityUpdated(CWindowData **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int32 v9; // ebx
  CWindowData *v10; // rcx
  CDesktopManager *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v14; // eax

  CWindowData::CheckOwnedWindowEligibility((CWindowData *)this);
  v5 = CWindowData::NotifyRepresentationChanged((CWindowData *)this, v2, v3, v4);
  v9 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x2EBu, 0LL);
  }
  else
  {
    v10 = this[75];
    if ( v10 && (v14 = CWindowData::NotifyRepresentationChanged(v10, v6, v7, v8), v9 = v14, v14 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x2EEu, 0LL);
    }
    else
    {
      v11 = CDesktopManager::s_pDesktopManagerInstance;
      if ( *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) )
      {
        CTransitionVisualController::OnWindowVisibilityUpdated(
          *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
          (struct CWindowData *)this);
        v11 = CDesktopManager::s_pDesktopManagerInstance;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, CWindowData **))(**((_QWORD **)v11 + 59) + 216LL))(
              *((_QWORD *)v11 + 59),
              this);
      v9 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x2F7u, 0LL);
      }
    }
  }
  return v9;
}
