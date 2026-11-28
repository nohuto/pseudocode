/*
 * XREFs of ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ @ 0x1800B9E40 (-ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C54EC (-_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::SetValue(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  SystemSettings::DataModel::CDisplayDuplicate *v4; // rsi
  int *Value; // rax
  int *p_TlsValue; // r15
  PVOID *v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx
  int v11; // r12d
  __int64 v12; // rdi
  const unsigned __int16 *v13; // r8
  int v14; // ebx
  const WCHAR **v15; // rdi
  CDisplayDataSingleton *v16; // rcx
  int v17; // r14d
  CDisplayDataSingleton *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r13
  int v22; // [rsp+28h] [rbp-38h]
  SystemSettings::DataModel *v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v26; // [rsp+48h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v27[2]; // [rsp+50h] [rbp-10h] BYREF
  DWORD v29; // [rsp+B0h] [rbp+50h] BYREF
  int v30; // [rsp+B8h] [rbp+58h] BYREF

  v4 = this;
  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)v27);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v29 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  v9 = (const unsigned __int16 *)"                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                             ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v4);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v10],
        v4);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = -2147024809;
  if ( a3 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v9) )
    {
      v11 = SystemSettings::DataModel::CDisplayDuplicate::_Initialize(v4);
      if ( v11 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                a3,
                &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v24);
        if ( v11 >= 0 )
        {
          v12 = v24;
          WindowsDeleteString(0LL);
          v23 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel **))(*(_QWORD *)v12 + 152LL))(v12, &v23);
          if ( v11 >= 0 )
          {
            v14 = 0;
            v15 = (const WCHAR **)((char *)v4 + 256);
            while ( v14 < *((_DWORD *)v4 + 57) )
            {
              if ( SystemSettings::DataModel::IsHstringEqual(v23, *v15, v13) )
              {
                v17 = CDisplayDataSingleton::ArePathsChanged(v16);
                (*(void (__fastcall **)(struct CDisplayData *, char *))(*(_QWORD *)qword_180371708 + 256LL))(
                  qword_180371708,
                  (char *)this + 24 * v14 + 248);
                if ( v17 && !(unsigned int)CDisplayDataSingleton::ArePathsChanged(v18) )
                {
                  LOWORD(qword_180371780) = 0;
                  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
                  LOBYTE(word_180371748) = 0;
                }
                v4 = this;
                break;
              }
              ++v14;
              v15 += 3;
            }
            v30 = 5;
            v26 = (unsigned int *)&v30;
            SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
              (__int64)&g_DisplayDataSingleton,
              &v26);
          }
          Windows::Internal::String::~String((HSTRING *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
    }
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v19 = 5 * *p_TlsValue;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    v22 = v11;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0x3Bu,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v20],
      v4,
      v22);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v27);
  return (unsigned int)v11;
}
