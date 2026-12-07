/*
 * XREFs of ?SetInputDelegationMode@Win32k@InputTraceLogging@@SAXIIIW4INPUTDELEGATION_MODE_FLAGS@@@Z
 * Callers:
 *     SetInputDelegationModeImpl
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 */

int __fastcall InputTraceLogging::Win32k::SetInputDelegationMode(int a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+44h] [rbp-14h] BYREF
  int v8; // [rsp+48h] [rbp-10h] BYREF
  _DWORD v9[3]; // [rsp+4Ch] [rbp-Ch] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 2) != 0 )
  {
    v4 = qword_1402ABF00 & 2;
    if ( v4 == qword_1402ABF00 )
    {
      v7 = a2;
      v8 = a1;
      v6 = a3;
      v9[0] = a4;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      (__int64)&dword_1402ABEE8,
                      byte_14028D8BF,
                      a3,
                      a4,
                      (__int64)v9,
                      (__int64)&v8,
                      (__int64)&v7,
                      (__int64)&v6);
    }
  }
  return v4;
}
