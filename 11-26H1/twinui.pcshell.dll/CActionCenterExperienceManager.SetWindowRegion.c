/*
 * XREFs of ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _lambda_68e3cb2fc96a8e018ec4229c505af36b_::_lambda_68e3cb2fc96a8e018ec4229c505af36b_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_68e3cb2fc96a8e018ec4229c505af36b___
 */

__int64 __fastcall CActionCenterExperienceManager::SetWindowRegion(
        CActionCenterExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // rax
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((float *)this + 166) <= 0.0 || *((float *)this + 167) <= 0.0 )
  {
    return 0LL;
  }
  v3 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 19), a2);
  v4 = *((_OWORD *)this + 41);
  *(_QWORD *)v11 = v3;
  v12 = v4;
  v5 = lambda_68e3cb2fc96a8e018ec4229c505af36b_::_lambda_68e3cb2fc96a8e018ec4229c505af36b_((__int64)v13, v11, &v12);
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_68e3cb2fc96a8e018ec4229c505af36b___(
         v7,
         v6,
         *((_DWORD *)this + 170),
         v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1919LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  return v9;
}
