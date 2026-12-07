/*
 * XREFs of ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 * Callers:
 *     rimSignalReadComplete
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall InputTraceLogging::TelemetryDebug::RIM::ReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20616)
    && (v9 = *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 20620), (unsigned int)W32GetCurrentWin32kSessionId() == v9)
    && !*(_DWORD *)(W32GetUserSessionState(v11, v10, v6) + 20672) )
  {
    if ( (unsigned int)dword_1402ABEE8 > 7 && tlgKeywordOn((__int64)&dword_1402ABEE8, 0x10000LL) )
    {
      v8 = (unsigned __int8 *)&unk_140288FFB;
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)dword_1402ABEE8 > 7
         && (qword_1402ABEF8 & 0x10000) != 0
         && (qword_1402ABF00 & 0x10000) == qword_1402ABF00 )
  {
    v8 = (unsigned __int8 *)&unk_140289051;
LABEL_7:
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1402ABEE8,
      v8,
      v6,
      v7,
      (__int64)&v12);
  }
}
