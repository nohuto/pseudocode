/*
 * XREFs of ?ShouldEscapeProximity@@YAEXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@554@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall ShouldEscapeProximity(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  unsigned __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-8h] BYREF
  int v25; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = -1LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ++*(_DWORD *)(UserSessionState + 584);
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 568) != -1LL )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 568) )
    {
      v25 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 813);
    }
    v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 568);
    if ( v4 < 0x1C9C380 )
    {
      v3 = 1;
      v15 = W32GetUserSessionState(v10, v9, v11);
      ++*(_DWORD *)(v15 + 580);
    }
  }
  if ( (unsigned int)dword_1402ABEB0 > 5 && tlgKeywordOn((__int64)&dword_1402ABEB0, 0x400000000000LL) )
  {
    v23 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v26 = *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 580);
    v27 = *(_DWORD *)(W32GetUserSessionState(v26, v16, v17) + 576);
    v28 = *(_DWORD *)(W32GetUserSessionState(v27, v18, v19) + 584);
    v24 = v4;
    LOBYTE(v25) = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v28,
      byte_1402848EF,
      v20,
      v21,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v23);
  }
  *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 568) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v3;
}
