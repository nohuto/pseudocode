/*
 * XREFs of ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?TransposeRectAroundCenter@@YA?AUtagRECT@@AEBU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::ScheduleEntranceAnimations(
        CDisplayDuplicateToExtendAnimatedVisual *this)
{
  _DWORD *v2; // rax
  LONG v3; // r8d
  LONG v4; // edx
  int v5; // edi
  __int64 v6; // rdx
  _QWORD *v8; // rsi
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64); // r9
  __int64 v18; // rcx
  struct tagRECT v19; // xmm6
  int v20; // r9d
  int v21; // ecx
  LONG v22; // r8d
  LONG v23; // edx
  CDisplayAnimatedVisual *v24; // rcx
  unsigned __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  struct tagRECT v28; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v29; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CAnimatedTransitionVisual::SetBeginRect(
    *((CAnimatedTransitionVisual **)this + 47),
    (const struct tagRECT *)(*((_QWORD *)this + 45) + 56LL));
  CAnimatedTransitionVisual::SetEndRect(
    *((CAnimatedTransitionVisual **)this + 47),
    (const struct tagRECT *)(*((_QWORD *)this + 45) + 56LL));
  v2 = (_DWORD *)*((_QWORD *)this + 45);
  v3 = 0;
  if ( v2[17] - v2[15] >= 0 )
  {
    v3 = v2[17] - v2[15];
  }
  v4 = 0;
  if ( v2[16] - v2[14] >= 0 )
  {
    v4 = v2[16] - v2[14];
  }
  CVisual::SetSize((CVisual *)(*((_QWORD *)this + 47) + 8LL), v4, v3);
  v5 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CDisplayDuplicateToExtendAnimatedVisual *)((char *)this + 208),
         *((struct CAnimatedTransitionVisual **)this + 47),
         (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 68),
         *((_DWORD *)this + 69),
         (unsigned int *)this + 109);
  if ( v5 < 0 )
  {
    v6 = 363LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = (_QWORD *)((char *)this + 416);
  if ( !*((_QWORD *)this + 52) )
  {
    *(_QWORD *)&v28.left = 0LL;
    v9 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
    v10 = *v9;
    *v8 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, char *))(v10 + 376))(v9, (char *)this + 416);
    v5 = v11;
    if ( v11 < 0 )
    {
      v14 = 371LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v28.left);
      return (unsigned int)v5;
    }
    v15 = *(_QWORD *)&v28.left;
    *(_QWORD *)&v28.left = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v28,
            v12,
            v13,
            *v8);
    v11 = (**v17)(v17, &GUID_5017dab2_85fa_4446_8f2e_d5e66febb475, v16);
    v5 = v11;
    if ( v11 < 0 )
    {
      v14 = 372LL;
      goto LABEL_22;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v28.left + 40LL))(*(_QWORD *)&v28.left);
    v5 = v11;
    if ( v11 < 0 )
    {
      v14 = 374LL;
      goto LABEL_22;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v28.left + 56LL))(*(_QWORD *)&v28.left, 1LL);
    v5 = v11;
    if ( v11 < 0 )
    {
      v14 = 375LL;
      goto LABEL_22;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v28.left + 48LL))(*(_QWORD *)&v28.left, 0LL);
    v5 = v11;
    if ( v11 < 0 )
    {
      v14 = 376LL;
      goto LABEL_22;
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v28.left);
  }
  v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 24LL) + 32LL);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 80LL))(v18, *v8);
  if ( v5 < 0 )
  {
    v6 = 379LL;
    goto LABEL_7;
  }
  v19 = *(struct tagRECT *)(*((_QWORD *)this + 46) + 56LL);
  v28 = v19;
  if ( *((_BYTE *)this + 456) )
  {
    v19 = *TransposeRectAroundCenter(&v29, &v28);
    v28 = v19;
  }
  CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)this + 51), &v28);
  CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)this + 51), &v28);
  v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8)) - _mm_cvtsi128_si32((__m128i)v19);
  v21 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
  v22 = 0;
  if ( v21 >= 0 )
  {
    v22 = v21;
  }
  v23 = 0;
  if ( v20 >= 0 )
  {
    v23 = v20;
  }
  CVisual::SetSize((CVisual *)(*((_QWORD *)this + 51) + 8LL), v23, v22);
  v5 = CDisplayAnimatedVisual::ScheduleAnimation(
         v24,
         *((struct CAnimatedTransitionVisual **)this + 51),
         (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 68),
         *((_DWORD *)this + 69),
         (unsigned int *)this + 111);
  if ( v5 < 0 )
  {
    v6 = 397LL;
    goto LABEL_7;
  }
  v26 = CDisplayAnimatedVisual::ScheduleAnimation(
          v25,
          (CAnimatedTransitionVisual ***)this + 48,
          (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
          *((_DWORD *)this + 68),
          *((_DWORD *)this + 69),
          (unsigned int *)this + 113);
  v27 = v26;
  if ( v26 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    405LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
    (const char *)(unsigned int)v26);
  return v27;
}
