/*
 * XREFs of ?ScheduleEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::ScheduleEntranceAnimation(CDisplayMixedModeAnimatedVisual *this)
{
  const struct tagRECT *v2; // rdi
  const struct tagRECT *v3; // rbp
  int v4; // eax
  unsigned int v5; // esi
  __int64 *v6; // rdx
  struct CAnimatedTransitionVisual *v7; // rax
  int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CAnimatedTransitionVisual *v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  GetDesktopID(1LL, (__int64)&v16);
  v2 = (const struct tagRECT *)*((_QWORD *)this + 51);
  v3 = (const struct tagRECT *)*((_QWORD *)this + 52);
  while ( 1 )
  {
    if ( v2 == v3 )
    {
      v9 = CDisplayAnimatedVisual::ScheduleAnimation(
             (unsigned __int64)this + 448,
             (CAnimatedTransitionVisual ***)this + 48,
             (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
             *((_DWORD *)this + 68),
             *((_DWORD *)this + 69),
             (unsigned int *)this + 112);
      v11 = v9;
      if ( v9 >= 0 )
      {
        v12 = CDisplayAnimatedVisual::ScheduleAnimation(
                v10,
                (CAnimatedTransitionVisual ***)this + 45,
                (CDisplayMixedModeAnimatedVisual *)((char *)this + 208),
                *((_DWORD *)this + 68),
                *((_DWORD *)this + 69),
                (unsigned int *)this + 111);
        v13 = v12;
        if ( v12 >= 0 )
        {
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            298LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
            (const char *)(unsigned int)v12);
          return v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          290LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
          (const char *)(unsigned int)v9);
        return v11;
      }
    }
    v15 = 0LL;
    v4 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v16, v2, &v15);
    v5 = v4;
    if ( v4 < 0 )
    {
      break;
    }
    v6 = (__int64 *)*((_QWORD *)this + 49);
    if ( v6 == *((__int64 **)this + 50) )
    {
      std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>(
        (__int64)this + 384,
        v6,
        (__int64 *)&v15);
    }
    else
    {
      v7 = v15;
      v15 = 0LL;
      *v6 = (__int64)v7;
      *((_QWORD *)this + 49) += 8LL;
    }
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v15);
    ++v2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    280LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
    (const char *)(unsigned int)v4);
  if ( v15 )
  {
    CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v15 + 8));
  }
  return v5;
}
