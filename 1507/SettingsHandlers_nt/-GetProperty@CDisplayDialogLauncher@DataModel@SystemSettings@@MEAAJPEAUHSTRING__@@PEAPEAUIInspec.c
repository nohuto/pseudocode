/*
 * XREFs of ?GetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BBB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A4D0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180044D94 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::GetProperty(
        SystemSettings::DataModel::CDisplayDialogLauncher *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  const unsigned __int16 *v9; // r8
  char v10; // cl
  int Boolean; // eax
  const unsigned __int16 *v12; // r8
  BOOL v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // edx
  __int64 v18; // rsi
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v21[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int pvParam; // [rsp+90h] [rbp+40h] BYREF
  DWORD v23; // [rsp+98h] [rbp+48h] BYREF

  v21[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, v21);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * LODWORD(Value->DebugInfo);
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v8],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEF30, v7) )
  {
    v10 = HIBYTE(word_180371738) != 0 ? byte_180371740 : 0;
LABEL_12:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
    goto LABEL_25;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEF78, v9) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEF50, v12) )
    {
      Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      goto LABEL_25;
    }
    if ( HIBYTE(word_180371738) )
      v15 = BYTE2(qword_180371780);
    else
      v15 = 0;
    v10 = v15 != 0;
    goto LABEL_12;
  }
  pvParam = 15;
  v13 = SystemParametersInfoW(0x2016u, 0, &pvParam, 0);
  v14 = pvParam;
  if ( v13 )
  {
    if ( pvParam < 0xF )
      v14 = 15;
    pvParam = v14;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(v14, a3);
LABEL_25:
  v16 = Boolean;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * LODWORD(Value->DebugInfo);
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v18],
      this,
      Boolean);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v21);
  return v16;
}
