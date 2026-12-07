/*
 * XREFs of ?InjectInput@Keyboard@InputTraceLogging@@SAXW4InjectionSource@12@@Z
 * Callers:
 *     ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 */

NTSTATUS InputTraceLogging::Keyboard::InjectInput()
{
  NTSTATUS result; // eax
  const char *v1; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 0x4000) != 0 )
  {
    result = qword_1403B0AD8 & 0x4000;
    if ( (qword_1403B0AD8 & 0x4000) == qword_1403B0AD8 )
    {
      v1 = "SendInput";
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
               (__int64)&dword_1403B0AC0,
               byte_140378F60,
               0LL,
               0LL,
               &v1);
    }
  }
  return result;
}
