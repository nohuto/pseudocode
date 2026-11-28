/*
 * XREFs of ?GetAppBarData@CBaseTrayFlyoutExperienceManager@@MEAAJPEAU_AppBarData@@@Z @ 0x1802652F0
 * Callers:
 *     ?GetAppBarData@CharmsBarStyleFlyoutExperienceManager@@EEAAJPEAU_AppBarData@@@Z @ 0x180265370 (-GetAppBarData@CharmsBarStyleFlyoutExperienceManager@@EEAAJPEAU_AppBarData@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::GetAppBarData(
        CBaseTrayFlyoutExperienceManager *this,
        struct _AppBarData *a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6[0] = 48;
  memset_0(&v6[2], 0, 0x28uLL);
  v3 = v7;
  *(_OWORD *)&a2->cbSize = *(_OWORD *)v6;
  v4 = v8;
  *(_OWORD *)&a2->uCallbackMessage = v3;
  *(_OWORD *)&a2->rc.right = v4;
  if ( (unsigned int)SHAppBarMessage(5u, a2) )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x189,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
