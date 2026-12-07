/*
 * XREFs of ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 * Callers:
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKV?$UserModePointer@K@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(unsigned int a1)
{
  char result; // al
  unsigned int v2; // r8d
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // r10d
  int v6; // r11d
  const char *v7; // rax
  int v8; // [rsp+40h] [rbp-18h] BYREF
  const char *v9; // [rsp+48h] [rbp-10h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  result = InputTraceLogging::Enabled(8, 0, 8LL, a1);
  if ( result )
  {
    if ( (unsigned int)dword_1403B0AC0 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1403B0AC0, v2);
      if ( result )
      {
        v10 = v5;
        v8 = v6;
        if ( (_DWORD)v4 )
        {
          v4 = (unsigned int)(v4 - 1);
          if ( (_DWORD)v4 )
          {
            v4 = (unsigned int)(v4 - 1);
            if ( (_DWORD)v4 )
            {
              v4 = (unsigned int)(v4 - 1);
              if ( (_DWORD)v4 )
              {
                if ( (_DWORD)v4 == 1 )
                {
                  v7 = "NoCursor";
                }
                else
                {
                  v7 = "UNKNOWN VALUE";
                }
              }
              else
              {
                v7 = "AskedForSize";
              }
            }
            else
            {
              v7 = "BufferTooSmall";
            }
          }
          else
          {
            v7 = "Expired";
          }
        }
        else
        {
          v7 = "Ok";
        }
        v9 = v7;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                 (__int64)&dword_1403B0AC0,
                 byte_14037DB53,
                 v3,
                 v4,
                 &v9,
                 (__int64)&v8,
                 (__int64)&v10);
      }
    }
  }
  return result;
}
