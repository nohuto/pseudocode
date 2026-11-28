/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180339C84
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x180339A40 (-ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180339A90 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1801CA410 (WPP_SF_SS.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     WPP_SF_Sdd @ 0x18033A104 (WPP_SF_Sdd.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x18033B254 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18055142C (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180553A7C (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180553EDC (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        struct ILockScreenApplicationManager *a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  const wchar_t *v7; // r12
  unsigned __int64 v9; // rdi
  int AppOrder; // ebx
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int16 *v13; // r14
  int RegisteredAppsForPackage; // eax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r13
  int v18; // eax
  unsigned __int16 **v19; // rax
  __int64 v20; // rcx
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v22; // [rsp+28h] [rbp-51h]
  int v23; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-1Dh] BYREF
  int RegisteredTypesForApp; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-1h]
  __int64 v29; // [rsp+80h] [rbp+7h]
  __int64 v30; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v24 = 2;
  v23 = 2;
  v9 = 0LL;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)&v23,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v24,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&RegisteredTypesForApp,
               (unsigned __int16 **)&pv);
  if ( AppOrder < 0 )
    return (unsigned int)AppOrder;
  v23 = a7;
  v11 = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( RegisteredTypesForApp <= 0 )
    goto LABEL_46;
  if ( RegisteredTypesForApp > 2 )
  {
    if ( RegisteredTypesForApp == 3 )
    {
      v13 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
          (const wchar_t *)pv,
          a5);
      v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              &v27,
              1LL);
      v11 = v27;
      AppOrder = v18;
      v12 = v28;
      if ( v18 >= 0 )
      {
        v12 = v28 + 1;
        v28 = v12;
        v19 = (unsigned __int16 **)(v27 - 8 + 8 * v12);
        if ( v19 )
          *v19 = v13;
      }
      if ( AppOrder < 0 )
        goto LABEL_50;
      if ( v23 == -1 && (GetRegisteredTypesForApp(v13) & 2) != 0 )
        AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v20, 2LL, 0LL, v13, &v23);
      v13 = 0LL;
      goto LABEL_17;
    }
    if ( RegisteredTypesForApp == 4 )
    {
      v13 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
          (const wchar_t *)pv,
          a5);
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   a1,
                                   v13,
                                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v27);
      v12 = v28;
      AppOrder = RegisteredAppsForPackage;
      v11 = v27;
      if ( RegisteredAppsForPackage < 0 )
        goto LABEL_50;
      v15 = 0;
      do
      {
        if ( v23 != -1 || v15 >= v12 )
          break;
        if ( (GetRegisteredTypesForApp(*(_QWORD *)(v11 + 8LL * v15)) & 2) != 0 )
          AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v16, 2LL, 0LL, *(_QWORD *)(v11 + 8LL * v15), &v23);
        ++v15;
      }
      while ( AppOrder >= 0 );
      v7 = a5;
LABEL_17:
      if ( AppOrder >= 0 )
      {
        v24 = 0;
        if ( v12 )
        {
          v17 = 0LL;
          do
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
                *(const wchar_t **)(v11 + 8 * v17));
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
              a1,
              1LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
              a1,
              2LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            v17 = ++v24;
          }
          while ( v24 < v12 );
          v7 = a5;
          v9 = 0LL;
        }
        RegisteredTypesForApp = GetRegisteredTypesForApp(v7);
        AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                     a1,
                     a6,
                     0LL,
                     v7,
                     v23,
                     0);
        if ( AppOrder < 0 )
          goto LABEL_48;
        if ( (a6 == 1 || a6 == 16) && (RegisteredTypesForApp & 2) == 0 )
          AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                       a1,
                       2LL,
                       0LL,
                       v7,
                       -1,
                       0);
        if ( AppOrder < 0 )
        {
LABEL_48:
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              14,
              (unsigned int)&WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
              (_DWORD)v7,
              v23,
              AppOrder);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          LODWORD(v22) = v23;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            &WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
            v7,
            v22);
        }
        goto LABEL_54;
      }
LABEL_50:
      if ( AppOrder != -2147023673
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_6989e81c537b38a1e4455637009c4618_Traceguids,
          AppOrder);
      }
      goto LABEL_54;
    }
LABEL_46:
    v13 = (unsigned __int16 *)pv;
    AppOrder = -2147418113;
    goto LABEL_17;
  }
  v13 = (unsigned __int16 *)pv;
  AppOrder = -2147023673;
LABEL_54:
  CoTaskMemFree(v13);
  if ( v12 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v11 + 8 * v9++));
    while ( v9 < v12 );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
  return (unsigned int)AppOrder;
}
