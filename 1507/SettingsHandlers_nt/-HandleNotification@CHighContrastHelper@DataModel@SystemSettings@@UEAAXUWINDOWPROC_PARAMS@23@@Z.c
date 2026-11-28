/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800287DC (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180028808 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180028AAC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18002BBB4 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18002D470 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x18002D664 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18002DC4C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18002E148 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x180155648 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  RTL_SRWLOCK *v9; // r12
  int *v10; // r14
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r8
  int v13; // eax
  struct ITheme **v14; // rbx
  int v15; // r12d
  struct ITheme **ThemeItemById; // rax
  bool v17; // bl
  struct IThemeManager2 *v18; // rdx
  unsigned int v19; // edx
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v21; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+50h] [rbp-10h] BYREF
  DWORD v23; // [rsp+A8h] [rbp+48h] BYREF
  struct ITheme *v24; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37,
      (unsigned int)&WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      (unsigned int)&asc_1802D1660[v8],
      a1 + 88,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a2 + 16));
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(a2 + 8) != 1034 )
    goto LABEL_40;
  if ( *(_QWORD *)(a2 + 16) != 1LL )
  {
    v9 = (RTL_SRWLOCK *)(a1 + 120);
    while ( 1 )
    {
      v10 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(v9, v22);
      v11 = *(_QWORD *)(a1 + 88);
      if ( v11 )
      {
        --v11;
        v12 = *(_QWORD *)(a1 + 88);
        v10 = *(int **)(*(_QWORD *)(a1 + 80) + 8 * v11);
        if ( v11 < v12 )
        {
          if ( v11 != v12 - 1 )
            memmove_0(
              (void *)(*(_QWORD *)(a1 + 80) + 8 * v11),
              (const void *)(*(_QWORD *)(a1 + 80) + 8 * v11 + 8),
              8 * (v12 - v11) - 8);
          --*(_QWORD *)(a1 + 88);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(v22);
      if ( !v10 )
        goto LABEL_38;
      v13 = *v10;
      if ( *v10 == 1 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(v9, &v21);
        v17 = *(_DWORD *)(a1 + 32) == 2;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v21);
        if ( !v17 )
          SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
            v18);
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v21);
        goto LABEL_37;
      }
      if ( v13 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *(const unsigned __int16 **)(*((_QWORD *)v10 + 1) + 232LL));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
            *((SystemSettings::DataModel::CHighContrastTheme **)v10 + 1),
            *ThemeItemById);
        goto LABEL_37;
      }
      if ( (unsigned int)(v13 - 3) <= 1 )
      {
        v14 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                  *(const unsigned __int16 **)(*((_QWORD *)v10 + 1) + 232LL));
        if ( v14 )
        {
          if ( *v10 == 4 )
          {
            v24 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v15 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
                    *((SystemSettings::DataModel::CHighContrastTheme **)v10 + 1),
                    *v14,
                    &v24);
            if ( v15 >= 0 )
            {
              v15 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                      (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                      v24,
                      1);
              if ( v15 >= 0 )
                v14 = *(struct ITheme ***)(*(_QWORD *)(a1 + 48) + 8LL * *(_QWORD *)(a1 + 56) - 8);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            if ( v15 < 0 )
              goto LABEL_37;
            v9 = (RTL_SRWLOCK *)(a1 + 120);
          }
          if ( *(struct ITheme ***)(a1 + 40) != v14
            && (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                      v14[1],
                      *v14,
                      *(struct IThemeManager2 **)(a1 + 112)) >= 0 )
          {
            wil::srwlock::lock_exclusive(v9, &v20);
            *(_QWORD *)(a1 + 40) = v14;
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
          }
        }
      }
LABEL_37:
      v24 = (struct ITheme *)v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        a1 - 168,
        &v24);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v10);
      v9 = (RTL_SRWLOCK *)(a1 + 120);
LABEL_38:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(v22);
      if ( !v11 )
        goto LABEL_39;
    }
  }
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
    (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
    1);
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 120), (RTL_SRWLOCK **)&v24);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll(a1 + 80);
  *(_DWORD *)(a1 + 32) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&v24);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&v24);
LABEL_39:
  v6 = (PVOID *)WPP_GLOBAL_Control;
LABEL_40:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v19 = 5 * *p_TlsValue;
    if ( v19 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x26u,
        &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x26u,
        &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
        &asc_1802D1660[479LL - v19],
        a1 - 168);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
}
