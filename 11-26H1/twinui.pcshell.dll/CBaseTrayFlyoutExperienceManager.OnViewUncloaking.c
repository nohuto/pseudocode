/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewUncloaking(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rbx
  int v3; // edx
  int v4; // r8d
  int v5; // edx
  int v6; // edx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (CBaseTrayFlyoutExperienceManager *)((char *)this - 48);
  v3 = *((_DWORD *)this + 82);
  v4 = 81;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v4 = 79;
        }
      }
      else
      {
        v4 = 77;
      }
    }
    else
    {
      v4 = 80;
    }
  }
  else
  {
    v4 = 78;
  }
  v7 = CExperienceManagerAnimationHelper::Begin(
         (__int64)this + 264,
         *((ExperienceManagerUtils **)this + 6),
         v4 | 0x200000u,
         (__int64)this,
         v9,
         v10,
         v11,
         (__int64)this + 368);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      398LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
      (const char *)(unsigned int)v7);
  }
  CBaseTrayFlyoutExperienceManager::SetBorderAccent(v2, 1);
  return 0LL;
}
