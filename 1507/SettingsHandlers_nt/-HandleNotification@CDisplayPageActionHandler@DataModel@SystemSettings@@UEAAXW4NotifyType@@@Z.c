/*
 * XREFs of ?HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800B9E20 (-AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rbx
  TRACEHANDLE *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // eax
  const WCHAR *v9; // rdx
  char v10; // al
  char v11; // dl
  unsigned int v12; // edx
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+88h] [rbp+20h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v15);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v6],
        a1 - 192);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)(a1 - 128);
  if ( !v7 )
    goto LABEL_38;
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 <= 0 )
    goto LABEL_38;
  if ( v8 <= 2 )
  {
    if ( !HIBYTE(word_180371738) )
      goto LABEL_38;
    v11 = *(_BYTE *)(a1 + 64);
    if ( (unsigned int)(a2 - 10) <= 2 )
      v11 = (unsigned __int8)CDisplayDataSingleton::AreChangesPending((CDisplayDataSingleton *)v5) && !byte_18037174A;
    if ( *(_BYTE *)(a1 + 64) == v11 )
      goto LABEL_38;
    *(_BYTE *)(a1 + 64) = v11;
LABEL_36:
    v9 = (const WCHAR *)&stru_18026F618;
    goto LABEL_37;
  }
  if ( v8 <= 4 )
  {
    if ( !HIBYTE(word_180371738) )
      goto LABEL_38;
    v10 = *(_BYTE *)(a1 + 64);
    if ( a2 >= 10 && (a2 <= 11 || a2 == 13) )
      v10 = (unsigned __int8)CDisplayDataSingleton::AreChangesPending((CDisplayDataSingleton *)v5)
         && !(_BYTE)word_180371750;
    if ( *(_BYTE *)(a1 + 64) == v10 )
      goto LABEL_38;
    *(_BYTE *)(a1 + 64) = v10;
    goto LABEL_36;
  }
  if ( v8 == 7 && !a2 )
  {
    v9 = (const WCHAR *)L"IsApplicable";
LABEL_37:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), v9);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
LABEL_38:
  if ( v5 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      WPP_SF_sq(
        v5[2],
        0x1Fu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(v5[2], 0x1Fu, &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids, &asc_1802DFCB0[479LL - v12], a1 - 192);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v15);
}
