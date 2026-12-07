/*
 * XREFs of ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetVisualProtectContent@CVisualProxy@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::SetVisualProtectContent(CTopLevelWindow *this, unsigned __int8 a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax

  *((_BYTE *)this + 185) &= ~0x10u;
  *((_BYTE *)this + 185) |= 16 * a2;
  v3 = CVisualProxy::SetVisualProtectContent(*((CVisualProxy **)this + 2), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x72Cu, 0LL);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59)
                                                   + 216LL))(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
           *((_QWORD *)this + 87));
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x72Eu, 0LL);
    }
  }
  return v4;
}
