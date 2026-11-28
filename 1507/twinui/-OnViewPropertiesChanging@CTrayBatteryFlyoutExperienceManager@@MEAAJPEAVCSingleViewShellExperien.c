/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180254540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802654F8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager **this,
        struct CSingleViewShellExperience *a2)
{
  const char *v3; // r9
  int v5; // ecx
  LONG v6; // eax
  int v7; // ecx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  HWND hWnd; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(this[1], &hWnd);
  if ( !GetWindowRect(hWnd, &Rect) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x4E,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  v5 = (int)*((float *)a2 + 14);
  v13 = *(_QWORD *)&Rect.right;
  v6 = Rect.bottom - v5;
  v7 = (int)*((float *)a2 + 13);
  v8 = *((_QWORD *)a2 + 3);
  v12[1] = v6;
  v12[0] = Rect.right - v7;
  if ( !v8 )
    return 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 32LL))(v8, v12);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5B,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
