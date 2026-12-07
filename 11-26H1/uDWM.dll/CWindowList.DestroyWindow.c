/*
 * XREFs of ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowDestroyed@CWindowArrangementTransition@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__CWindowList::DestroyWindow_::_11_::_lambda_1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DestroyWindow(CWindowArrangementTransition **this, struct IDwmWindow *a2)
{
  struct CWindowData *v4; // rdx
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 ***v10; // rdi
  __int64 **i; // rbx
  struct CWindowData *v12; // rdx
  struct CWindowData **v13; // rcx
  CWindowArrangementTransition *v14; // rcx
  _RTL_CRITICAL_SECTION *v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct CWindowData *v18; // [rsp+60h] [rbp+30h] BYREF
  struct CWindowData **v19; // [rsp+68h] [rbp+38h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v18 = 0LL;
  CWindowList::GetSyncedWindowData((CWindowList *)this, a2, 1, &v18);
  v4 = v18;
  if ( v18 )
  {
    v5 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)v18 + 3);
    if ( v5 )
    {
      (**v5)(v5, 0LL);
      *((_QWORD *)v18 + 3) = 0LL;
      v4 = v18;
    }
    v6 = *((_QWORD *)v4 + 5);
    if ( (*((_BYTE *)v4 + 740) & 2) != 0 )
    {
      v19 = &v18;
      CWindowList::ForEachSoftwareCursorListener__CWindowList::DestroyWindow_::_11_::_lambda_1___(
        (__int64)this,
        (__int64)&v19);
      v4 = v18;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 59)
                                                                 + 200LL))(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
           v4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2699LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v7);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_ExpandCapturableWindows>::GetImpl'::`2'::impl) )
    {
      v10 = (__int64 ***)*((_QWORD *)v18 + 85);
      for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
      {
        SetEvent(i[3]);
      }
    }
    if ( (*((_BYTE *)v18 + 736) & 4) == 0 )
    {
      v12 = *(struct CWindowData **)v18;
      v13 = (struct CWindowData **)*((_QWORD *)v18 + 1);
      if ( *(struct CWindowData **)(*(_QWORD *)v18 + 8LL) != v18 || *v13 != v18 )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      *((_QWORD *)v12 + 1) = v13;
      *((_QWORD *)v18 + 1) = v18;
      *(_QWORD *)v18 = v18;
      CWindowList::ImmediateDestroyWindow((CWindowList *)this, v18, v8, v9);
    }
    v14 = this[70];
    if ( v14 && v6 == *((_QWORD *)v14 + 1) )
    {
      CWindowArrangementTransition::OnWindowDestroyed(v14);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return 0LL;
}
