/*
 * XREFs of ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByRef@$0BA@@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapperByRef@$0BA@@@444@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 */

void __fastcall RAPID_HPD_MANAGER::ExtendExistingHPDPeriod(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // r8
  int v9; // edx
  bool v10; // cl
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  unsigned __int64 *v14; // rcx
  BOOL v15; // [rsp+70h] [rbp+7h] BYREF
  int v16; // [rsp+74h] [rbp+Bh] BYREF
  BOOL v17; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+17h] BYREF
  __int64 v19; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+90h] [rbp+27h] BYREF
  __int64 v21; // [rsp+98h] [rbp+2Fh] BYREF
  PULONG_PTR PushLock; // [rsp+A0h] [rbp+37h] BYREF
  char v23; // [rsp+A8h] [rbp+3Fh]
  int v24; // [rsp+D0h] [rbp+67h] BYREF
  int v25; // [rsp+E8h] [rbp+7Fh] BYREF

  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
    (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
    (struct DXGPUSHLOCKFAST *)a1);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_QWORD *)(a1 + 56) + (unsigned int)(10000 * *(_DWORD *)(a1 + 24));
  v8 = v6 + (unsigned int)(10000 * *(_DWORD *)(a1 + 28));
  if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < v7 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v8 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v9 = *(_DWORD *)(a1 + 88);
  if ( v9 == 1 )
  {
    goto LABEL_18;
  }
  v10 = 0;
  if ( v9 != 2 )
  {
    v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v7;
  }
  if ( v10 )
  {
LABEL_18:
    if ( (unsigned int)dword_1401685F0 > 5 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000002LL) )
    {
      v20 = a3;
      v15 = a2;
      LODWORD(v18) = 1;
      v21 = 16779264LL;
      v25 = *(_DWORD *)(a1 + 80);
      v24 = (signed int)(SharedUserData.SystemTime.LowPart - v6) / 10000;
      v17 = v13 < v11;
      v19 = a1 + 36;
      v16 = *(unsigned __int8 *)(a1 + 32);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        *(_QWORD *)&SharedUserData.SystemTime.LowPart - v6,
        byte_140147887,
        v11,
        v12,
        (__int64)&v21,
        (__int64)&v18,
        (__int64)&v15,
        (__int64)&v20,
        (__int64)&v16,
        &v19,
        (__int64)&v17,
        (__int64)&v25,
        (__int64)&v24);
    }
    DxgkLogCodePointPacket(
      0x76u,
      a2,
      *(_DWORD *)(a1 + 88) + (*(unsigned __int8 *)(a1 + 32) << 8),
      *(_DWORD *)(a1 + 36),
      a3);
  }
  else if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v19 = a3;
    v17 = a2;
    v25 = *(_DWORD *)(a1 + 80);
    v24 = (signed int)(SharedUserData.SystemTime.LowPart - v6) / 10000;
    v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v8;
    v18 = a1 + 36;
    v16 = *(unsigned __int8 *)(a1 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(_QWORD *)&SharedUserData.SystemTime.LowPart - v6,
      byte_1401477EF,
      v8,
      v7,
      (__int64)&v17,
      (__int64)&v19,
      (__int64)&v16,
      &v18,
      (__int64)&v15,
      (__int64)&v25,
      (__int64)&v24);
  }
  if ( v23 )
  {
    v14 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v14, 0);
    KeLeaveCriticalRegion();
  }
}
