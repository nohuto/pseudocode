/*
 * XREFs of ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BA138 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BB284 (-DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BE5FC (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFAC8 (-LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFDC0 (-LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z @ 0x1800C16D0 (-SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z.c)
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::Invoke(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        HWND a2)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v5; // ecx
  CDisplayDataSingleton *v6; // rcx
  unsigned __int64 v7; // rdx
  CDisplayDataSingleton *v8; // rcx
  CDisplayDataSingleton *v9; // rcx
  CDisplayDataSingleton *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v16[4]; // [rsp+40h] [rbp-20h] BYREF
  bool v17; // [rsp+A0h] [rbp+40h] BYREF
  bool v18; // [rsp+A8h] [rbp+48h] BYREF

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v14) = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->DebugInfo);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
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
        0x1Cu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v5],
        this);
  }
  v17 = 0;
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, v16);
  if ( HIBYTE(word_180371738) )
  {
    v6 = (CDisplayDataSingleton *)*((_QWORD *)this + 8);
    v7 = (unsigned int)(*((_DWORD *)v6 + 4) - 1);
    if ( *((_DWORD *)v6 + 4) != 1 )
    {
      if ( *((_DWORD *)v6 + 4) == 2 )
        goto LABEL_25;
      v7 = (unsigned int)(*((_DWORD *)v6 + 4) - 3);
      if ( *((_DWORD *)v6 + 4) != 3 )
      {
        if ( *((_DWORD *)v6 + 4) != 4 )
        {
          switch ( *((_DWORD *)v6 + 4) )
          {
            case 5:
              CDisplayDataSingleton::IdentifyMonitors(v6, (HWND)(unsigned int)(*((_DWORD *)v6 + 4) - 5));
              break;
            case 6:
              CDisplayDataSingleton::DetectMonitors(v6, (HWND)(unsigned int)(*((_DWORD *)v6 + 4) - 6));
              break;
            case 7:
              CDisplayDataSingleton::ConnectWireless(v6, a2);
              break;
            case 8:
              CDisplayDataSingleton::LaunchColorCalibration(v6, a2);
              break;
            case 9:
              CDisplayDataSingleton::LaunchAdapterProperties(v6, a2);
              break;
          }
          goto LABEL_28;
        }
LABEL_25:
        LOWORD(qword_180371780) = 0;
        CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
        LOBYTE(word_180371748) = 0;
        goto LABEL_28;
      }
    }
    CDisplayDataSingleton::ApplySettings(v6, (HWND)v7, &v18, &v17);
    if ( v18 )
    {
      CDisplayDataSingleton::SetLaunchTrigger(v8, 1);
      CDisplayDataSingleton::SetLaunchTrigger(v9, 0);
    }
  }
LABEL_28:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v16);
  if ( v17 )
    CDisplayDataSingleton::ShowDpiSignoutPromptDialog(v10, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * LODWORD(Value->DebugInfo);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v12],
      this,
      0,
      v14);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return 0LL;
}
