/*
 * XREFs of ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 * Callers:
 *     ?OnEndTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CDialogSwitch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CGroupingStoryboard@@UEAAJXZ
 *     ?OnEndTransitionRequest@CGrowPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CLauncherDismiss@@UEAAJXZ
 *     ?OnEndTransitionRequest@CLauncherLaunch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CNoAnimation@@UEAAJXZ
 *     ?OnEndTransitionRequest@CShrinkPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CSlideOutCharm@@UEAAJXZ
 * Callees:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 */

__int64 __fastcall CStoryboard::OnEndTransitionRequest(CStoryboard **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  CStoryboard *v5; // rcx

  v2 = CStoryboard::_EnumerateWindows((CStoryboard *)this, 1u);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = this[11];
    if ( v5 )
    {
      CStoryboard::Release(v5);
      this[11] = 0LL;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v2, 0x1509u, 0LL);
  }
  return v3;
}
