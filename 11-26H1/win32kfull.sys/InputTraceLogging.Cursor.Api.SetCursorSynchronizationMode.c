/*
 * XREFs of ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 */

void __fastcall InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(char a1)
{
  __int64 v1; // rax
  const char *v2; // rax
  const char *v3; // [rsp+48h] [rbp+10h] BYREF

  if ( dword_1403B0AC0 )
  {
    if ( (qword_1403B0AD0 & 8) != 0 )
    {
      v1 = qword_1403B0AD8 & 8;
      if ( v1 == qword_1403B0AD8 && (unsigned int)dword_1403B0AC0 > 4 && v1 == qword_1403B0AD8 )
      {
        v2 = "DwmLPC";
        if ( !a1 )
        {
          v2 = "Direct";
        }
        v3 = v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)&dword_1403B0AC0,
          byte_14037DB14,
          0LL,
          0LL,
          &v3);
      }
    }
  }
}
