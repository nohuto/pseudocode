/*
 * XREFs of ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ActivationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?SetThemeAttributesAttribute@CWindowList@@AEAAJPEAUHWND__@@K@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnWindowStyleUpdated(CWindowData *this)
{
  CTopLevelWindow *v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  CWindowIconic *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 v7; // eax

  v2 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v2 && (v3 = CTopLevelWindow::OnWindowStyleUpdated(v2), v4 = v3, v3 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x303u, 0LL);
  }
  else
  {
    v5 = (CWindowIconic *)*((_QWORD *)this + 61);
    if ( v5 && (v6 = CWindowIconic::OnWindowStyleUpdated(v5, 1), v4 = v6, v6 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x308u, 0LL);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                               + 59)
                                                            + 224LL))(
             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
             this);
      v4 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x30Bu, 0LL);
      }
    }
  }
  return v4;
}
