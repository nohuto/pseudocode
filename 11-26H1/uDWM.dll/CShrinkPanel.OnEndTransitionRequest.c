/*
 * XREFs of ?OnEndTransitionRequest@CShrinkPanel@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 */

__int64 __fastcall CShrinkPanel::OnEndTransitionRequest(CShrinkPanel *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  v2 = CStoryboard::_EnumerateWindows(this, 4u);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v2, 0x60Cu, 0LL);
  }
  else
  {
    v4 = CStoryboard::OnEndTransitionRequest((CStoryboard **)this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v4, 0x60Du, 0LL);
    }
    else
    {
      CAnimationScheduler::AbandonTransition(
        *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
        5);
    }
  }
  return v3;
}
