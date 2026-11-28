/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180339A90
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1801550C0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180339C84 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x18033B254 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180553EDC (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 CLockScreenApplicationManager::ShowSelectionFlyout(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4,
        ...)
{
  int v8; // ebx
  WCHAR *v9; // rdi
  int v10; // r15d
  char RegisteredTypesForApp; // bp
  int v12; // eax
  int v13; // eax
  bool v15; // [rsp+30h] [rbp-58h]
  int v16; // [rsp+50h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+20h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  LPCWCH lpString2; // [rsp+B8h] [rbp+30h]
  __int64 v22; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v19 = va_arg(va1, _QWORD);
  lpString2 = va_arg(va1, LPCWCH);
  v22 = va_arg(va1, _QWORD);
  v18 = a4;
  v15 = (_DWORD)v19 != 0;
  LODWORD(v19) = 1;
  v8 = CLockScreenApplicationFlyout::_s_ShowFlyout(
         a2,
         (const enum LSAF_FLYOUT_TYPE *)va,
         a3,
         (const enum LSAM_DOCK_LOCATION *)va1,
         (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v18,
         0LL,
         v15,
         (enum LSAF_SELECTION_TYPE *)&v16,
         (unsigned __int16 **)&lpString1);
  if ( v8 >= 0 )
  {
    v9 = (WCHAR *)lpString1;
    if ( v16 == 1 || (unsigned int)(v16 - 2) > 1 )
    {
      v8 = -2147023673;
      goto LABEL_20;
    }
    v10 = v22;
    if ( lpString1 )
    {
      if ( lpString2 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        goto LABEL_20;
    }
    else
    {
      if ( !lpString2 )
        goto LABEL_20;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPCWCH, _DWORD, int))(*(_QWORD *)a1 + 32LL))(
             a1,
             a4,
             0LL,
             lpString2,
             v22,
             1);
    }
    if ( v8 < 0 || !v9 )
      goto LABEL_20;
    RegisteredTypesForApp = GetRegisteredTypesForApp(v9);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
            a1,
            a4,
            0LL,
            v9,
            v10,
            0);
    v8 = v12;
    if ( v12 >= 0 && (a4 == 1 || a4 == 16) && (RegisteredTypesForApp & 2) == 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, WCHAR *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
              a1,
              2LL,
              0LL,
              v9,
              -1,
              0);
LABEL_18:
      v8 = v13;
      goto LABEL_20;
    }
    if ( v12 == -2147023552 )
    {
      v13 = CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(a1, a2, a3, va1, v9, a4, v10);
      goto LABEL_18;
    }
LABEL_20:
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
