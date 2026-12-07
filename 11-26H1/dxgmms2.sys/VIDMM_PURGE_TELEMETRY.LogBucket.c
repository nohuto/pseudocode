/*
 * XREFs of ?LogBucket@VIDMM_PURGE_TELEMETRY@@AEAAXPEBUVIDMM_PURGE_TELEMETRY_BUCKET@1@_K@Z
 * Callers:
 *     ?LogData@VIDMM_PURGE_TELEMETRY@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@3333@Z
 *     _tlgKeywordOn
 */

void __fastcall VIDMM_PURGE_TELEMETRY::LogBucket(
        VIDMM_PURGE_TELEMETRY *this,
        const struct VIDMM_PURGE_TELEMETRY::VIDMM_PURGE_TELEMETRY_BUCKET *a2,
        __int64 a3)
{
  __int64 v4; // r8
  unsigned __int64 *v5; // r9
  unsigned __int64 v6; // r10
  __int64 v7; // r11
  unsigned __int64 v8; // rtt
  __int64 v9; // rcx
  unsigned __int64 v10; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+70h] [rbp+37h] BYREF
  __int64 v13; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v14; // [rsp+80h] [rbp+47h] BYREF
  __int16 v15; // [rsp+A8h] [rbp+6Fh] BYREF
  int v16; // [rsp+B8h] [rbp+7Fh] BYREF

  if ( *((_DWORD *)a2 + 6) && (unsigned int)dword_14008C048 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_14008C048, 0x400000000008LL, a3, a2) )
    {
      v10 = v5[1];
      v8 = *v5;
      v12 = v7;
      v11 = v8 / v6;
      v9 = *(_QWORD *)(*(_QWORD *)this + 24LL);
      v13 = *(_QWORD *)(v9 + 412);
      v15 = 2;
      v16 = v6;
      v14 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v9,
        byte_14007EEA7,
        v4,
        (__int64)v5,
        (__int64)&v14,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10);
    }
  }
}
