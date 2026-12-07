/*
 * XREFs of ?TraceEnvironment@PTPEngineTraceProducer@@AEAAXPEBUPTPEnvironment@@@Z
 * Callers:
 *     ?SetEnvironment@PTPEngineTraceProducer@@UEAAJPEBUPTPEnvironment@@@Z
 *     ?TraceEnvironment@CPTPProcessor@@SAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z
 */

void __fastcall PTPEngineTraceProducer::TraceEnvironment(PTPEngineTraceProducer *this, const struct PTPEnvironment *a2)
{
  __int64 v2; // r9
  char v5; // r10
  __int64 v6; // r8
  const struct PTPEnvironment *v7; // [rsp+40h] [rbp-10h] BYREF
  __int16 v8; // [rsp+48h] [rbp-8h]
  int v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF

  v2 = (unsigned int)dword_1402ABF20;
  if ( (unsigned int)dword_1402ABF20 > 5 )
  {
    v5 = qword_1402ABF30;
    v6 = qword_1402ABF38;
    if ( (qword_1402ABF30 & 3) != 0 && (qword_1402ABF38 & 3) == qword_1402ABF38 )
    {
      v7 = a2;
      v8 = 140;
      v10 = *((_QWORD *)this + 26);
      v9 = 5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        (__int64)this,
        byte_14028F54B,
        qword_1402ABF38,
        (unsigned int)dword_1402ABF20,
        (__int64)&v10,
        (__int64)&v9,
        (__int64 *)&v7);
      v6 = qword_1402ABF38;
      v5 = qword_1402ABF30;
      v2 = (unsigned int)dword_1402ABF20;
    }
    if ( (unsigned int)v2 > 5 && (v5 & 3) != 0 && (v6 & 3) == v6 )
    {
      v9 = 4;
      v7 = (const struct PTPEnvironment *)((char *)a2 + 140);
      v8 = 28;
      v10 = *((_QWORD *)this + 26);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        (__int64)this,
        byte_14028F5D3,
        v6,
        v2,
        (__int64)&v10,
        (__int64)&v9,
        (__int64 *)&v7);
    }
  }
}
