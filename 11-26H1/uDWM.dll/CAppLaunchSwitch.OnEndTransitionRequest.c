/*
 * XREFs of ?OnEndTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 */

__int64 __fastcall CAppLaunchSwitch::OnEndTransitionRequest(CStoryboard **this)
{
  signed __int32 v2; // eax
  CAnimationScheduler *v3; // rcx
  const int *v4; // rdx
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v2 = CStoryboard::OnEndTransitionRequest(this);
  if ( v2 < 0 )
  {
    v4 = &CStoryboard::MILINSTRUMENTATIONHRESULTLIST;
    v6 = 2627;
    goto LABEL_9;
  }
  v3 = (CAnimationScheduler *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  if ( *((_BYTE *)this + 128) )
  {
    v2 = CAnimationScheduler::OnEndTransitionRequestFromStoryboard(v3, 0x3Bu, (struct CStoryboard *)this);
    if ( v2 < 0 )
    {
      v6 = 2636;
LABEL_5:
      v4 = (const int *)&unk_180108168;
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast(20, v4, 1LL, v2, v6, 0LL);
    }
  }
  else
  {
    v2 = CAnimationScheduler::OnEndTransitionRequestFromStoryboard(v3, 0x3Au, (struct CStoryboard *)this);
    if ( v2 < 0 )
    {
      v6 = 2640;
      goto LABEL_5;
    }
  }
  return 0LL;
}
