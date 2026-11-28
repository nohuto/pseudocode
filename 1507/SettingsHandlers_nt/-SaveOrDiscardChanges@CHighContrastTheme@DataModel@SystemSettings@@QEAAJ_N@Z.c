/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x18002C8D4
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002B9C0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x18002C1D4 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002DBE4 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(
        SystemSettings::DataModel::CHighContrastTheme *this,
        char a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  bool IsModified; // al
  __int64 v7; // r15
  const WCHAR **v8; // r12
  char v9; // si
  _DWORD *v10; // r14
  __int64 v11; // r15
  char v12; // r13
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rsi
  __int64 v17; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-18h] BYREF
  int *v20; // [rsp+40h] [rbp-10h]
  DWORD v21; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v22; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  p_TlsValue = Value;
  v20 = Value;
  if ( !Value )
  {
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v20 = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, *((_QWORD *)this + 29));
  LODWORD(v22) = 0;
  if ( a2 )
  {
    v8 = (const WCHAR **)&off_18036E470;
    v9 = 0;
    v10 = (_DWORD *)((char *)this + 256);
    v11 = 8LL;
    do
    {
      v12 = 0;
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 41, &v19);
      v13 = v10[1];
      if ( v13 != *v10 )
      {
        v9 = 1;
        *v10 = v13;
        v12 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, *v8);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
      v10 += 2;
      v8 += 2;
      --v11;
    }
    while ( v11 );
    p_TlsValue = v20;
    v7 = (unsigned int)v22;
    if ( v9 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"CanApply");
    }
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 41, &v22);
    CoTaskMemFree(*((LPVOID *)this + 31));
    *((_QWORD *)this + 31) &= v7;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v22);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v22);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    LODWORD(v7) = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                    (RTL_SRWLOCK *)&qword_1803700C0,
                    (__int64)this,
                    (unsigned int)IsModified + 3);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802D1660[v15],
      this,
      v17);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v7;
}
