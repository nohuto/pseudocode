/*
 * XREFs of _lambda_a635db05fdb9a43f61905191291c432b_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344AEBU?$_tlgWrapperByRef@$0BA@@@444AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@444AEBU_tlgWrapperBinary@@@Z
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkWriteDiagEntry
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

int *__fastcall lambda_a635db05fdb9a43f61905191291c432b_::operator()(__int64 a1)
{
  GUID **v1; // rax
  __int16 v3; // r8
  _DWORD *v4; // rdx
  unsigned int v5; // ecx
  int *v6; // rax
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _DWORD *v11; // rax
  __int16 v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // rcx
  unsigned int *v15; // rax
  int *result; // rax
  __int64 v17; // rdx
  DxgMonitor::MonitorUsb4State *v18; // rcx
  int v19; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-8Ch] BYREF
  int v21; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+7Ch] [rbp-84h] BYREF
  int v23; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v27; // [rsp+98h] [rbp-68h] BYREF
  __int16 v28; // [rsp+A0h] [rbp-60h]
  GUID *v29; // [rsp+A8h] [rbp-58h] BYREF
  char v30[8]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v31; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD v32[5]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = *(GUID ***)a1;
  v31 = 0LL;
  if ( *v1 )
  {
    v31 = **v1;
  }
  if ( (unsigned int)Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000001000LL) )
    {
      v4 = *(_DWORD **)(a1 + 8);
      v28 = v3;
      v27 = v4 + 5;
      v24 = v4[4];
      v19 = v4[3];
      v5 = **(_DWORD **)(a1 + 24);
      v29 = &v31;
      v6 = *(int **)(a1 + 16);
      v20 = v5;
      v21 = *v6;
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
      v25 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(***(_QWORD ***)(a1 + 8) + 8LL))(
                         **(_QWORD **)(a1 + 8),
                         v30);
      v23 = 2;
      v26 = 16779264LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v25,
        byte_14014AB1A,
        &v31,
        v7,
        (__int64)&v26,
        (__int64)&v23,
        (__int64)&v25,
        (__int64)&v22,
        (__int64)&v21,
        (__int64 *)&v29,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v24,
        (__int64 *)&v27);
    }
    memset(v32, 0, sizeof(v32));
    v32[0] = 0x500000003BuLL;
    v8 = *(_QWORD **)(a1 + 8);
    memset(&v32[1], 0, 28);
    v9 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 8LL))(*v8, v30);
    v10 = *(_QWORD **)(a1 + 8);
    *(_QWORD *)&v32[3] = v9;
    DWORD2(v32[3]) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
    v11 = *(_DWORD **)(a1 + 24);
    HIDWORD(v32[3]) = **(_DWORD **)(a1 + 16);
    LODWORD(v32[4]) = *v11;
    *(_QWORD *)((char *)&v32[4] + 4) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 12LL);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v32);
  }
  else if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000001000LL) )
  {
    v14 = *(_DWORD **)(a1 + 8);
    v28 = v12;
    v27 = v14 + 5;
    v23 = v14[4];
    v22 = v14[3];
    LODWORD(v14) = **(_DWORD **)(a1 + 24);
    v26 = (__int64)&v31;
    v15 = *(unsigned int **)(a1 + 16);
    v21 = (int)v14;
    v20 = *v15;
    v19 = 1;
    v25 = 16779264LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v20,
      byte_14014AA71,
      &v31,
      v13,
      (__int64)&v25,
      (__int64)&v19,
      (__int64)&v20,
      &v26,
      (__int64)&v21,
      (__int64)&v22,
      (__int64)&v23,
      (__int64 *)&v27);
  }
  result = *(int **)(a1 + 16);
  v17 = *result;
  if ( (int)v17 < 0 )
  {
    WdLogSingleEntry2(2LL, **(unsigned int **)(a1 + 24), v17);
    v18 = *(DxgMonitor::MonitorUsb4State **)(a1 + 8);
    WdLogGlobalForLineNumber = 1351;
    DxgMonitor::MonitorUsb4State::DestroyPowerConnectionWithUsb4Stack(v18, 0);
    result = *(int **)(a1 + 8);
    *((_BYTE *)result + 8) = 0;
  }
  return result;
}
