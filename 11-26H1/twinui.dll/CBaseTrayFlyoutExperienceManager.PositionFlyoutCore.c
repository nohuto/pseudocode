/*
 * XREFs of ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ
 * Callers:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z
 *     ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 * Callees:
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(struct tagRECT *this)
{
  HMONITOR v2; // rax
  int v3; // edi
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  struct tagRECT v8; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( this[28].left <= 0 || this[28].top <= 0 )
  {
    return 0LL;
  }
  v8 = 0LL;
  v2 = MonitorFromRect(this + 25, 1u);
  v3 = (*(__int64 (__fastcall **)(struct tagRECT *, HMONITOR, struct tagRECT *, LONG *))(*(_QWORD *)&this->left + 96LL))(
         this,
         v2,
         &v8,
         &this[23].right);
  if ( v3 < 0 )
  {
    v4 = 707LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CBaseTrayFlyoutExperienceManager::CalculateFlyoutPosition((SIZE *)this, &v8, this + 27);
  if ( v3 < 0 )
  {
    v4 = 710LL;
    goto LABEL_5;
  }
  if ( !*(_QWORD *)&this[6].left )
  {
    return 0LL;
  }
  v6 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)&this[4].right, this + 27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    715LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
