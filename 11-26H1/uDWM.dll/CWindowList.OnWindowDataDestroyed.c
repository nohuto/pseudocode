/*
 * XREFs of ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ??1CWindowData@@QEAA@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnWindowDataDestroyed@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowList::OnWindowDataDestroyed(CDisplayAnimatedVisual **this, struct CWindowData *a2)
{
  int v4; // eax
  CDisplayAnimatedVisual *v5; // rcx
  CTopLevelWindow3D *v6; // rcx
  int v7; // eax
  __int64 ***v8; // rdi
  __int64 **i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == this[90] )
  {
    v4 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed((CWindowList *)this, 1);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3667LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v4);
    }
    this[90] = 0LL;
  }
  v5 = this[74];
  if ( v5 )
  {
    CDisplayAnimatedVisual::OnWindowDataDestroyed(v5, a2);
  }
  v6 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56);
  if ( v6 )
  {
    CTopLevelWindow3D::SetWindowData(v6, 0LL);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                  + 59)
                                                               + 200LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
         a2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3681LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows>::GetImpl'::`2'::impl) )
  {
    v8 = (__int64 ***)*((_QWORD *)a2 + 85);
    for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
    {
      SetEvent(i[3]);
    }
  }
}
