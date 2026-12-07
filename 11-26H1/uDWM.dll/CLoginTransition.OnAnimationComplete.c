/*
 * XREFs of ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_publish_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@AEBK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 */

__int64 __fastcall CLoginTransition::OnAnimationComplete(CLoginTransition *this, int a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v4; // eax
  CDesktopManager *v5; // rcx
  __int64 v6; // rdx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  NTSTATUS v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 == *((_DWORD *)this + 16) )
  {
    v4 = CLoginTransition::StopAnimation(this);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xD3u, 0LL);
    }
    else
    {
      v5 = CDesktopManager::s_pDesktopManagerInstance;
      v6 = *((_QWORD *)this + 10);
      *((_DWORD *)this + 16) = -1;
      v7 = CWindowList::DesktopSwitchImmediately(*((CContainerVisual ****)v5 + 53), v6);
      v2 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xD6u, 0LL);
      }
      else
      {
        *((_QWORD *)this + 10) = 0LL;
        *((_DWORD *)this + 18) = -1;
        v12 = 0;
        v9 = wil::wnf_publish_nothrow<unsigned long>(v8, &v12);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            218LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\logintransition.cpp",
            (const char *)(unsigned int)v9);
        }
      }
    }
  }
  return v2;
}
