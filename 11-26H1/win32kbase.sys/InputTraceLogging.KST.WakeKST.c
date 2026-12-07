/*
 * XREFs of ?WakeKST@KST@InputTraceLogging@@SAXJW4WaitCompletionPacketPurpose@@@Z
 * Callers:
 *     UserKSTWait
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 */

void __fastcall InputTraceLogging::KST::WakeKST(int a1, int a2, __int64 a3, __int64 a4)
{
  const char *v4; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF
  const char *v6; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(a4) = a1 >= 259 || (unsigned int)a1 <= 0x100;
  if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 2) != 0 && (qword_1402ABF00 & 2) == qword_1402ABF00 )
  {
    if ( (_BYTE)a4 )
    {
      if ( a2 >= 0 )
      {
        v4 = "CoreMessaging";
      }
      else if ( a2 == 0x80000000 )
      {
        v4 = "Sensor";
      }
      else
      {
        v4 = "UNKNOWN";
        if ( a2 == -2147483647 )
        {
          v4 = "ThreadManagement";
        }
      }
    }
    else
    {
      v4 = (const char *)&unk_14026B2E8;
    }
    v6 = v4;
    v5 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ABEE8,
      byte_14028DA98,
      (unsigned int)a1,
      a4,
      (__int64)&v5,
      (void **)&v6);
  }
}
