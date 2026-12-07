/*
 * XREFs of ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxSwitchCursors
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     TransitionCursorSuppressionState
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33@Z
 *     ?CursorSuppressionToString@InputTraceLogging@@CAPEBDW4CURSOR_SUPPRESSION_STATE@@@Z
 */

void __fastcall InputTraceLogging::Cursor::SetCursorSuppression(__int64 a1, __int64 a2, int a3)
{
  int v3; // edx
  int v4; // r10d
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v7; // [rsp+40h] [rbp-18h] BYREF
  const char *v8; // [rsp+48h] [rbp-10h] BYREF
  const char *v9; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 8) != 0 && (qword_1403B0AD8 & 8) == qword_1403B0AD8 )
  {
    v9 = InputTraceLogging::CursorSuppressionToString(a3);
    v7 = InputTraceLogging::CursorSuppressionToString(v3);
    v8 = InputTraceLogging::CursorSuppressionToString(v4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (__int64)&dword_1403B0AC0,
      byte_140378EE2,
      v5,
      v6,
      &v8,
      &v7,
      &v9);
  }
}
