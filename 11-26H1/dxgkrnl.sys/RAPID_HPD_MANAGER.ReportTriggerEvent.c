/*
 * XREFs of ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkReportAdapterPowerRapidHpdTriggerEvent
 *     DxgkReportMonitorPowerRapidHpdTriggerEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByRef@$0BA@@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4434AEBU?$_tlgWrapperByRef@$0BA@@@44@Z
 *     ?CreateNewActivityId@RAPID_HPD_MANAGER@@AEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 */

void __fastcall RAPID_HPD_MANAGER::ReportTriggerEvent(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // r13
  BOOL v12; // r14d
  BOOL v13; // eax
  int v14; // eax
  BOOL v15; // eax
  int v16; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+74h] [rbp-5h] BYREF
  int v18; // [rsp+78h] [rbp-1h] BYREF
  __int64 v19; // [rsp+80h] [rbp+7h] BYREF
  __int64 v20; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v21[8]; // [rsp+90h] [rbp+17h] BYREF
  BOOL v22; // [rsp+E0h] [rbp+67h] BYREF
  BOOL v23; // [rsp+E8h] [rbp+6Fh] BYREF
  int v24; // [rsp+F8h] [rbp+7Fh] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  *(_QWORD *)(a1 + 8) = KeGetCurrentThread();
  if ( a2 == 4 )
  {
    *(_BYTE *)(a1 + 32) = 1;
  }
  v9 = *(_DWORD *)(a1 + 88);
  v10 = *(_QWORD *)(a1 + 56) + (unsigned int)(10000 * *(_DWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LOBYTE(v7) = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v10;
  v11 = *(_QWORD *)(a1 + 72) + (unsigned int)(10000 * *(_DWORD *)(a1 + 28));
  v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v10;
  if ( v9 == 1 )
  {
    v12 = 1;
  }
  else
  {
    v6 = 0LL;
    if ( v9 != 2 )
    {
      v6 = (unsigned __int8)v7;
    }
    if ( !(_BYTE)v6 )
    {
      RAPID_HPD_MANAGER::CreateNewActivityId((RAPID_HPD_MANAGER *)a1);
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 80) = a2;
    }
  }
  *(_DWORD *)(a1 + 52) = 1;
  if ( a2 == 3 )
  {
    if ( (unsigned int)dword_1401685F0 > 5 )
    {
      v20 = a3;
      v17 = 3;
      v23 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v11;
      v13 = 0;
      if ( v9 != 2 )
      {
        v13 = v12;
      }
      v22 = v13;
      v21[0] = a1 + 36;
      v24 = *(unsigned __int8 *)(a1 + 32);
      v18 = *(_DWORD *)(a1 + 80);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_1401479CD,
        v7,
        v8,
        (__int64)&v17,
        (__int64)&v18,
        (__int64)&v20,
        (__int64)&v24,
        v21,
        (__int64)&v22,
        (__int64)&v23);
    }
  }
  else if ( (unsigned int)dword_1401685F0 > 5
         && (qword_140168600 & 0x400000000002LL) != 0
         && (qword_140168608 & 0x400000000002LL) == qword_140168608 )
  {
    v20 = a3;
    v17 = a2;
    v18 = 2;
    v21[0] = 16779264LL;
    v23 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v11;
    v15 = 0;
    if ( v9 != 2 )
    {
      v15 = v12;
    }
    v22 = v15;
    v19 = a1 + 36;
    v24 = *(unsigned __int8 *)(a1 + 32);
    v16 = *(_DWORD *)(a1 + 80);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      qword_140168608,
      byte_140147931,
      v7,
      v8,
      (__int64)v21,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v20,
      (__int64)&v24,
      &v19,
      (__int64)&v22,
      (__int64)&v23);
  }
  if ( g_IsInternalRelease && a2 != 3 )
  {
    v14 = 0;
    if ( v9 != 2 )
    {
      v14 = v12;
    }
    DxgkLogCodePointPacket(
      0x75u,
      a2,
      *(_DWORD *)(a1 + 88) + ((v14 << 16) | (*(unsigned __int8 *)(a1 + 32) << 8)),
      *(_DWORD *)(a1 + 36),
      a3);
  }
  *(_DWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
}
