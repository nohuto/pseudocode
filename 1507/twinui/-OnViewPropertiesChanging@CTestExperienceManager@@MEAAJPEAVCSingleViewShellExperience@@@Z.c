/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180251AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  HMONITOR v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  POINT pt; // [rsp+20h] [rbp-40h] BYREF
  LONG v14; // [rsp+28h] [rbp-38h]
  LONG v15; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( *((_QWORD *)a2 + 3) )
  {
    v4 = (int)*((float *)a2 + 13);
    pt = 0LL;
    v5 = (int)*((float *)a2 + 14);
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71LL;
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73LL;
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    v10 = *((_QWORD *)a2 + 3);
    pt.x = (mi.rcWork.right - mi.rcWork.left - v4) / 2;
    v14 = v4 + pt.x;
    pt.y = (mi.rcWork.bottom - mi.rcWork.top - v5) / 2;
    v15 = v5 + pt.y;
    v11 = (*(__int64 (__fastcall **)(__int64, POINT *))(*(_QWORD *)v10 + 32LL))(v10, &pt);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    CSingleViewShellExperience::Show((__int64)this + 8, 0LL);
  }
  return 0LL;
}
