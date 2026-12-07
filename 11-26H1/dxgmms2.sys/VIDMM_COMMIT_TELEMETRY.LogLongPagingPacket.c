/*
 * XREFs of ?LogLongPagingPacket@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@33333AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?LogMemoryState@VIDMM_COMMIT_TELEMETRY@@AEAAXPEAU_GUID@@@Z
 *     ?LogProcessInformation@VIDMM_COMMIT_TELEMETRY@@AEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAU_GUID@@@Z
 *     __security_check_cookie
 */

void __fastcall VIDMM_COMMIT_TELEMETRY::LogLongPagingPacket(
        VIDMM_COMMIT_TELEMETRY *this,
        struct VIDMM_PAGING_QUEUE_PACKET *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14[8]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp-1h] BYREF
  __int64 v16; // [rsp+78h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+17h] BYREF
  __int64 v19; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+27h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+2Fh] BYREF
  GUID ActivityId; // [rsp+A8h] [rbp+37h] BYREF

  v2 = 0LL;
  if ( *((_BYTE *)this + 24)
    && (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 1) + 260LL)) <= 5 )
  {
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    v7 = *((_QWORD *)a2 + 8);
    if ( v7 )
    {
      v2 = *(_QWORD *)(***(_QWORD ***)v7 + 16LL);
    }
    if ( (unsigned int)dword_14008C048 > 5
      && (qword_14008C058 & 0x400000000008LL) != 0
      && (qword_14008C060 & 0x400000000008LL) == qword_14008C060 )
    {
      v8 = *((_QWORD *)a2 + 17);
      v9 = *((_QWORD *)a2 + 19);
      v14[0] = 2;
      v15 = v9 - v8;
      v10 = *((_QWORD *)a2 + 18);
      v11 = v9 - v10;
      v17 = v10 - v8;
      v12 = *((_QWORD *)this + 1);
      v16 = v11;
      v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL);
      v19 = *((_QWORD *)a2 + 4);
      v13 = *(_QWORD *)(*(_QWORD *)this + 24LL);
      v20 = *(unsigned __int16 **)(v13 + 2040);
      v21 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v13,
        byte_14007EE08,
        &ActivityId,
        v6,
        (__int64)&v21,
        &v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)v14);
    }
    VIDMM_COMMIT_TELEMETRY::LogMemoryState(this, &ActivityId, v5, v6);
    VIDMM_COMMIT_TELEMETRY::LogProcessInformation(
      this,
      *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*((_QWORD *)this + 1) + 16LL),
      &ActivityId);
  }
}
