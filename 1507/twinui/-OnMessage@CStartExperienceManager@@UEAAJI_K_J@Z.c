/*
 * XREFs of ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x180069B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVCStartExperienceManager@@J@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@J@Z @ 0x18005DFA8 (--$InvokeAll@PEAVCStartExperienceManager@@J@-$EventSource@U-$ITypedEventHandler@PEAVStartExperie.c)
 *     ?StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z @ 0x18005E6E8 (-StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180069554 (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnMessage(
        CStartExperienceManager *this,
        int a2,
        CStartExperienceManager *a3,
        const WCHAR *a4)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v9; // rcx
  CStartExperienceManager *v10; // rcx
  unsigned __int64 v11; // rdi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  if ( a2 )
  {
    if ( a2 == 26 )
    {
      if ( a4 && CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 0) == 2 )
      {
        v12 = CStartExperienceManager::ReactivateHelper(
                (CStartExperienceManager *)((char *)this - 48),
                (const WCHAR *)L"OnStartThemeChanged",
                1);
        if ( v12 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x3D1,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
      }
    }
    else if ( a2 == 1025 && a3 == (CStartExperienceManager *)((char *)this - 48) )
    {
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,long>(
        (__int64)this + 216,
        (__int64)this - 48,
        (int)a4);
    }
    return 0LL;
  }
  v9 = (RTL_SRWLOCK *)((char *)this + 536);
  if ( v9 == (RTL_SRWLOCK *)a3 )
    ProcessPriorityClassBoostWithTimeout::StopPriorityBoostOnImmersiveShellThread(v9, (unsigned int)a4);
  v10 = (CStartExperienceManager *)((char *)this - 48);
  if ( a3 != (CStartExperienceManager *)((char *)this - 48) )
    return 0LL;
  if ( (_WORD)a4 )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31D,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  else
  {
    v11 = (unsigned __int64)a4 >> 16;
    *((_BYTE *)v10 + 624) = (_WORD)v11 != 0;
    CStartExperienceManager::ReactivateHelper(v10, (const WCHAR *)L"OnShellModeChanged", (_WORD)v11 != 0);
  }
  return v4;
}
