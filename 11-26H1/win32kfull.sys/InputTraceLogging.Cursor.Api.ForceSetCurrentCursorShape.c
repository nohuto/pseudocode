/*
 * XREFs of ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 * Callers:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape(char a1)
{
  bool v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // [rsp+58h] [rbp+10h] BYREF
  bool v6; // [rsp+60h] [rbp+18h] BYREF
  char v7; // [rsp+68h] [rbp+20h] BYREF

  if ( dword_1403B0AC0 )
  {
    if ( (qword_1403B0AD0 & 8) != 0 && (qword_1403B0AD8 & 8) == qword_1403B0AD8 )
    {
      v2 = IS_USERCRIT_OWNED_AT_ALL();
      IS_USERCRIT_OWNED_EXCLUSIVE();
      if ( (unsigned int)dword_1403B0AC0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1403B0AC0, 8LL) )
        {
          v5 = v4;
          v6 = v2;
          v7 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)&dword_1403B0AC0,
            byte_14037DBE6,
            v3,
            v4,
            (__int64)&v7,
            (__int64)&v6,
            (__int64)&v5);
        }
      }
    }
  }
}
