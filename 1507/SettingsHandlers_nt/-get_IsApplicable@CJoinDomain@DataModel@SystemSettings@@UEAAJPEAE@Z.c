/*
 * XREFs of ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ @ 0x180188D58 (-IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x180188D94 (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x180188DF8 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18018933C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CJoinDomain::get_IsApplicable(
        SystemSettings::DataModel::CJoinDomain *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  unsigned __int16 *v7; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v8; // rcx
  SystemSettings::DataModel *v9; // rcx
  unsigned __int16 *v10; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        &asc_1802F8C90[479LL - v6],
        this);
  }
  *a2 = 1;
  if ( !SystemSettings::DataModel::IsDomainOperationSupported(v4) )
    *a2 = 0;
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v8, v7);
  if ( HIBYTE(word_1803740C9) )
    *a2 = 0;
  if ( SystemSettings::DataModel::IsMachineDomainJoined(v9) )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v11, v10);
    if ( !(_BYTE)word_1803740C9 )
      *a2 = 0;
  }
  if ( CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v11) )
    *a2 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
      &asc_1802F8C90[v13],
      this,
      0,
      *a2);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return 0LL;
}
