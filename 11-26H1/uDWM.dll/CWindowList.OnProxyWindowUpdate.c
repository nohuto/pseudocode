/*
 * XREFs of ?OnProxyWindowUpdate@CWindowList@@AEAAJPEAUHWND__@@0@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3942094136@@@details@wil@@QEAA_NXZ
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnProxyWindowUpdate(CWindowList *this, HWND a2, HWND a3)
{
  __int64 v6; // r14
  struct CWindowData *WindowDataByHwnd; // rdi
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  struct CWindowData *v11; // rbx
  struct CWindowData *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v17 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(this, a2);
  if ( WindowDataByHwnd )
  {
    v11 = 0LL;
    if ( a3 )
    {
      v11 = CWindowList::FindWindowDataByHwnd(this, a3);
      if ( !v11 )
      {
        v8 = -2147024809;
        v9 = 2147942487LL;
        v10 = 8487LL;
        goto LABEL_21;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3942094136>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3942094136>::GetImpl'::`2'::impl) )
      {
        v12 = (struct CWindowData *)*((_QWORD *)v11 + 82);
        if ( v12 )
        {
          if ( v12 != WindowDataByHwnd )
          {
            v8 = -2147024809;
            v9 = 2147942487LL;
            v10 = 8492LL;
            goto LABEL_21;
          }
        }
      }
    }
    v13 = *((_QWORD *)WindowDataByHwnd + 81);
    if ( v13 )
    {
      v6 = *(_QWORD *)(v13 + 40);
      *(_QWORD *)(v13 + 656) = 0LL;
    }
    if ( a3 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3942094136>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3942094136>::GetImpl'::`2'::impl)
        && *((_QWORD *)v11 + 82) )
      {
        v8 = -2147024809;
        v9 = 2147942487LL;
        v10 = 8514LL;
        goto LABEL_21;
      }
      *((_QWORD *)WindowDataByHwnd + 81) = v11;
      *((_QWORD *)v11 + 82) = WindowDataByHwnd;
      if ( !*((_QWORD *)v11 + 55) )
      {
        *((_BYTE *)v11 + 741) |= 4u;
      }
    }
    else
    {
      *((_QWORD *)WindowDataByHwnd + 81) = 0LL;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 59)
                                                                 + 64LL))(
            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
            a2,
            a3,
            v6);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v8 = 0;
      goto LABEL_23;
    }
    v9 = (unsigned int)v14;
    v10 = 8530LL;
  }
  else
  {
    v8 = -2147024809;
    v9 = 2147942487LL;
    v10 = 8482LL;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)v9);
LABEL_23:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v17);
  return v8;
}
