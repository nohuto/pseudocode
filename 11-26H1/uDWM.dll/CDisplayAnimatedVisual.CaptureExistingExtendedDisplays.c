/*
 * XREFs of ?CaptureExistingExtendedDisplays@CDisplayAnimatedVisual@@IEAAJ_KPEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?clear@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::CaptureExistingExtendedDisplays(
        CDisplayAnimatedVisual *this,
        unsigned __int64 a2,
        const struct CDWMDisplay *a3,
        __int64 a4)
{
  CDWMDisplaySet *v7; // r12
  unsigned int i; // edi
  CDWMDisplaySet *v9; // rcx
  const struct CDWMDisplay *v10; // rax
  const struct CDWMDisplay *v11; // rbx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // r14
  int v13; // eax
  unsigned int v14; // ebx
  CAnimatedTransitionVisual *v15; // rbx
  __int64 *v16; // rdx
  CAnimatedTransitionVisual *v18; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-38h]
  struct tagRECT v20; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v21; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v19 = a2;
  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear((__int64 **)a4);
  v7 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  for ( i = 0; ; ++i )
  {
    v9 = (CDWMDisplaySet *)*((_QWORD *)this + 30);
    if ( i >= *((_DWORD *)v9 + 16) )
    {
      break;
    }
    v10 = CDWMDisplaySet::DisplayNoRef(v9, i);
    v11 = v10;
    if ( !*((_BYTE *)v10 + 288) && (!a3 || !CDWMDisplay::IsSamePhysicalDisplay(v10, a3)) )
    {
      MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(v7, v11);
      if ( MatchedPhysicalDisplayNoRef )
      {
        v21 = *(struct tagRECT *)((char *)v11 + 56);
        v18 = 0LL;
        v13 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v19, &v21, &v18);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            857LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
            (const char *)(unsigned int)v13);
          wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v18);
          return v14;
        }
        v20 = *(struct tagRECT *)((char *)MatchedPhysicalDisplayNoRef + 56);
        v15 = v18;
        CAnimatedTransitionVisual::SetBeginRect(v18, &v20);
        CAnimatedTransitionVisual::SetEndRect(v15, &v20);
        v16 = *(__int64 **)(a4 + 8);
        if ( v16 == *(__int64 **)(a4 + 16) )
        {
          std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>(
            a4,
            v16,
            (__int64 *)&v18);
        }
        else
        {
          v18 = 0LL;
          *v16 = (__int64)v15;
          *(_QWORD *)(a4 + 8) += 8LL;
        }
        wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v18);
      }
    }
  }
  return 0LL;
}
