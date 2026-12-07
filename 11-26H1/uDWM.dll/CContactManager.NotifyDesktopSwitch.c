/*
 * XREFs of ?NotifyDesktopSwitch@CContactManager@@QEAAJ_K@Z
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RefreshPresentationModeSettings@CContactManager@@QEAAJXZ
 *     ?Reset@CContactManager@@QEAAJXZ
 */

__int64 __fastcall CContactManager::NotifyDesktopSwitch(CContactManager *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 refreshed; // eax

  v2 = CContactManager::Reset(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x7BDu, 0LL);
  }
  else
  {
    refreshed = CContactManager::RefreshPresentationModeSettings(this);
    v3 = refreshed;
    if ( refreshed < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, refreshed, 0x7BEu, 0LL);
    }
  }
  return v3;
}
