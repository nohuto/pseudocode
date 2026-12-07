/*
 * XREFs of ?OnIdleStateChanged@CortanaDesktopExperienceView@@EEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?NotifyView@CortanaDesktopExperienceView@@AEAAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::ResetTransientAboveLockCachedValues
 *     CortanaHelpers::SetIsAssignedAccess
 *     IsUserAssignedAccessSingleApp
 */

__int64 __fastcall CortanaDesktopExperienceView::OnIdleStateChanged(CortanaDesktopExperienceView *this, int a2)
{
  CortanaDesktopExperienceView *v3; // rdi
  int v4; // esi
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // edi
  BOOL v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CortanaDesktopExperienceView *)((char *)this - 64);
  *((_BYTE *)this + 182) = a2 != 0;
  if ( a2 )
  {
    v4 = CortanaDesktopExperienceView::NotifyView(
           (CortanaDesktopExperienceView *)((char *)this - 64),
           L"NotifyLockStatusChanged",
           0LL);
    if ( v4 < 0 )
    {
      v5 = 910LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  else if ( *((_BYTE *)v3 + 250) )
  {
    v4 = CortanaDesktopExperienceView::NotifyView(
           (CortanaDesktopExperienceView *)((char *)this - 64),
           L"NotifyLockStatusChanged",
           0LL);
    if ( v4 < 0 )
    {
      v5 = 917LL;
      goto LABEL_4;
    }
  }
  *((_BYTE *)this + 186) = 0;
  if ( !*((_BYTE *)this + 182) )
  {
    goto LABEL_20;
  }
  if ( *((_DWORD *)this + 19) != 3 && *((_DWORD *)this + 19) != 4 )
  {
    v7 = CortanaDesktopExperienceView::DismissCortanaApp(v3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        930LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  if ( !*((_BYTE *)this + 182) )
  {
LABEL_20:
    if ( !*((_BYTE *)this + 183) )
    {
      CortanaHelpers::ResetTransientAboveLockCachedValues();
      v9 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
      CortanaHelpers::SetIsAssignedAccess(v9);
      if ( *((_BYTE *)this + 184) )
      {
        *((_BYTE *)this + 184) = 0;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4));
      }
    }
  }
  return 0LL;
}
