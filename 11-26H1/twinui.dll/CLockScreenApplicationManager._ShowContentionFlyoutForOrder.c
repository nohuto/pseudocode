/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 *     WPP_SF_SS
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        __int64 *a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned __int16 *v7; // r14
  unsigned int v9; // r12d
  int AppOrder; // ebx
  void *v11; // r8
  void *v12; // rdi
  unsigned __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rcx
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 *v20; // r12
  char RegisteredTypesForApp; // r15
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v23; // [rsp+28h] [rbp-51h]
  unsigned __int16 *v24; // [rsp+30h] [rbp-49h]
  unsigned int v25; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v27; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-1h]
  __int64 v31; // [rsp+80h] [rbp+7h]
  __int64 v32; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v25 = 2;
  v27 = 2;
  v9 = 0;
  pv = 0LL;
  v26 = 0;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)&v27,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v25,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&v26,
               (unsigned __int16 **)&pv);
  if ( AppOrder >= 0 )
  {
    v25 = a7;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    if ( v26 )
    {
      switch ( v26 )
      {
        case 1u:
        case 2u:
          v12 = pv;
          AppOrder = -2147023673;
          goto LABEL_56;
        case 3u:
          v12 = pv;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_SS(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)v11, (const wchar_t *)pv, a5);
          }
          v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&v29,
                  1uLL,
                  v11);
          v14 = v29;
          AppOrder = v16;
          if ( v16 >= 0 )
          {
            v13 = v30 + 1;
            v30 = v13;
            v17 = (_QWORD *)(v29 - 8 + 8 * v13);
            if ( v17 )
            {
              *v17 = v12;
            }
            if ( v25 == -1 && (GetRegisteredTypesForApp((__int64)v12) & 2) != 0 )
            {
              AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v18, 2u, 0LL, (__int64)v12, &v25);
            }
            v12 = 0LL;
LABEL_31:
            if ( AppOrder >= 0 )
            {
LABEL_32:
              v26 = 0;
              if ( v13 )
              {
                v19 = 0LL;
                v20 = a1;
                do
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
                  {
                    WPP_SF_S(
                      WPP_GLOBAL_Control->Logger,
                      0xCu,
                      (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
                      *(const wchar_t **)(v14 + 8 * v19));
                  }
                  (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, int, int))(*a1 + 32))(
                    a1,
                    1LL,
                    0LL,
                    *(_QWORD *)(v14 + 8 * v19),
                    -1,
                    1);
                  (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, int, int))(*a1 + 32))(
                    a1,
                    2LL,
                    0LL,
                    *(_QWORD *)(v14 + 8 * v19),
                    -1,
                    1);
                  v19 = ++v26;
                }
                while ( v26 < v13 );
                v7 = a5;
              }
              else
              {
                v20 = a1;
              }
              RegisteredTypesForApp = GetRegisteredTypesForApp((__int64)v7);
              AppOrder = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, unsigned __int16 *, unsigned int, _DWORD))(*v20 + 32))(
                           v20,
                           a6,
                           0LL,
                           v7,
                           v25,
                           0);
              if ( AppOrder < 0
                || (a6 == 1 || a6 == 16)
                && (RegisteredTypesForApp & 2) == 0
                && (AppOrder = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, unsigned __int16 *, int, _DWORD))(*v20 + 32))(
                                 v20,
                                 2LL,
                                 0LL,
                                 v7,
                                 -1,
                                 0),
                    AppOrder < 0) )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
                {
                  LODWORD(v24) = AppOrder;
                  LODWORD(v23) = v25;
                  WPP_SF_Sdd(
                    WPP_GLOBAL_Control->Logger,
                    0xEu,
                    &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
                    v7,
                    v23,
                    v24);
                }
              }
              else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
              {
                LODWORD(v23) = v25;
                WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, v7, v23);
              }
              goto LABEL_56;
            }
          }
LABEL_19:
          if ( AppOrder != -2147023673 )
          {
            goto LABEL_53;
          }
LABEL_56:
          CoTaskMemFree(v12);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v29);
          return (unsigned int)AppOrder;
        case 4u:
          v12 = pv;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_SS(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)v11, (const wchar_t *)pv, a5);
          }
          AppOrder = _GetRegisteredAppsForPackageForType(1u, a1, (const WCHAR *)v12, &v29);
          if ( AppOrder >= 0 )
          {
            AppOrder = _GetRegisteredAppsForPackageForType(2u, a1, (const WCHAR *)v12, &v29);
          }
          if ( AppOrder >= 0 )
          {
            v13 = v30;
            v14 = v29;
            while ( v25 == -1 )
            {
              if ( v9 >= v13 )
              {
                goto LABEL_31;
              }
              if ( (GetRegisteredTypesForApp(*(_QWORD *)(v14 + 8LL * v9)) & 2) != 0 )
              {
                AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                             v15,
                             2u,
                             0LL,
                             *(_QWORD *)(v14 + 8LL * v9),
                             &v25);
              }
              ++v9;
              if ( AppOrder < 0 )
              {
                goto LABEL_19;
              }
            }
            goto LABEL_32;
          }
          goto LABEL_19;
      }
    }
    v12 = pv;
    AppOrder = -2147418113;
LABEL_53:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, AppOrder);
    }
    goto LABEL_56;
  }
  return (unsigned int)AppOrder;
}
