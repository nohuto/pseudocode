/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     _tlgKeywordOn
 *     ForegroundBoost::_anonymous_namespace_::AddProcessBoostSource
 *     ForegroundBoost::_anonymous_namespace_::HasBoostSource
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 *     ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  char v9; // r14
  char v10; // r15
  int v11; // ebx
  int v12; // edi
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  int HasBoostSource; // [rsp+80h] [rbp+8h] BYREF
  int v18; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v5 = 0;
  if ( _bittest64((const signed __int64 *)(a1 + 808), 0x2Au) )
  {
    if ( !ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, a2, a3) )
    {
      HasBoostSource = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 265);
    }
    return;
  }
  if ( (_DWORD)a2 )
  {
    v6 = (unsigned int)(a2 - 1);
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 != 1 )
      {
        goto LABEL_25;
      }
      if ( ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin(a1, v6, a3) )
      {
        if ( v3 )
        {
          HasBoostSource = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 312);
        }
        v8 = 2LL;
        goto LABEL_24;
      }
      if ( !v3 )
      {
        HasBoostSource = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 318);
      }
      if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, v7, a3) )
      {
        v5 = ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy(a1, 1LL, a3);
        if ( v5 == 1 )
        {
          v5 = ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy(a1, 2LL, a3);
        }
      }
LABEL_21:
      ForegroundBoost::_anonymous_namespace_::AddProcessBoostSource(a1, v3, a3);
      goto LABEL_25;
    }
    if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, v6, a3) )
    {
      if ( !v3 )
      {
        HasBoostSource = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 276);
      }
    }
    else if ( v3 )
    {
      goto LABEL_21;
    }
    v5 = ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy(a1, 1LL, a3);
    if ( !v3 )
    {
      goto LABEL_25;
    }
    goto LABEL_21;
  }
  if ( (unsigned int)ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource(a1, (unsigned int)a3, a3) != 1 )
  {
    goto LABEL_25;
  }
  v8 = 0LL;
LABEL_24:
  v5 = ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy(a1, v8, a3);
LABEL_25:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_DWORD *)(a1 + 56);
    v12 = (unsigned __int8)(*(_QWORD *)(a1 + 808) >> 30);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70512),
      4u,
      0xDu,
      0xCu,
      &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
      v11,
      v12);
  }
  if ( v5 == 1 && (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 4LL) )
  {
    HasBoostSource = (unsigned __int8)ForegroundBoost::_anonymous_namespace_::HasBoostSource(a1, 0LL, v14);
    v18 = *(_DWORD *)(a1 + 56);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402AC000,
      byte_14028452C,
      v15,
      v16,
      (__int64)&v18,
      (__int64)&HasBoostSource);
  }
}
