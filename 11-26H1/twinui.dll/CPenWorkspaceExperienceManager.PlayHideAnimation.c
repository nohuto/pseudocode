/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v1; // edx
  int v2; // edx
  int v3; // r8d
  __int64 v4; // rax
  int (__fastcall ***v5)(ExperienceManagerUtils *, GUID *, __int64 *); // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *((_DWORD *)this + 150);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        v3 = 2097230;
      }
      else
      {
        v3 = 2097232;
      }
    }
    else
    {
      v3 = 2097231;
    }
  }
  else
  {
    v3 = 2097229;
  }
  if ( *((_BYTE *)this + 608) || (v4 = 520LL, *((_BYTE *)this + 609)) )
  {
    v4 = 536LL;
  }
  v5 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 21);
  v9 = *(_OWORD *)((char *)this + v4);
  v6 = CExperienceManagerAnimationHelper::Begin((__int64)this + 416, v5, v3, 0LL, 0LL, 0LL, 0LL, (__int64)&v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1456LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
