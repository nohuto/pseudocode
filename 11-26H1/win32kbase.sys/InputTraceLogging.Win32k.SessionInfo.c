/*
 * XREFs of ?SessionInfo@Win32k@InputTraceLogging@@SAXXZ
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z
 */

void __fastcall InputTraceLogging::Win32k::SessionInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v6; // rax
  LARGE_INTEGER v7; // [rsp+40h] [rbp+8h] BYREF
  const char *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 2) != 0 && (qword_1402ABF00 & 2) == qword_1402ABF00 )
  {
    v7 = gliQpcFreq;
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    if ( *(_WORD *)(UserSessionState + 70120) )
    {
      if ( *(_WORD *)(UserSessionState + 70120) == 1 )
      {
        v6 = "ICA";
      }
      else if ( *(_WORD *)(UserSessionState + 70120) == 2 )
      {
        v6 = "RDP";
      }
      else if ( *(unsigned __int16 *)(UserSessionState + 70120) == 0xFFFF )
      {
        v6 = "Disconnected";
      }
      else
      {
        v6 = "UNKNOWN";
      }
    }
    else
    {
      v6 = "Console";
    }
    v8 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1402ABEE8,
      byte_140284CCC,
      v4,
      v5,
      (void **)&v8,
      (__int64)&v7);
  }
}
