/*
 * XREFs of ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkGetCurrentRapidHPDState@@YAJPEAU_DXGK_RAPID_HPD_INFO@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
        RAPID_HPD_MANAGER *this,
        unsigned __int8 a2,
        enum _DXGK_RAPID_HPD_TYPE *a3,
        struct _GUID *a4,
        struct _DXGK_RAPID_HPD_DIAG *a5)
{
  int v5; // r12d
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rax
  int v14; // edx
  struct _DXGK_RAPID_HPD_DIAG *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  struct _DXGK_RAPID_HPD_DIAG *v19; // rax
  unsigned __int64 *v20; // rcx
  bool v21; // [rsp+50h] [rbp-11h] BYREF
  int v22; // [rsp+54h] [rbp-Dh] BYREF
  BOOL v23; // [rsp+58h] [rbp-9h] BYREF
  __int64 v24; // [rsp+60h] [rbp-1h] BYREF
  __int64 v25; // [rsp+68h] [rbp+7h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp+Fh] BYREF
  char v27; // [rsp+78h] [rbp+17h]
  int v28; // [rsp+C0h] [rbp+5Fh] BYREF

  v5 = a2;
  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED((DXGAUTOPUSHLOCKFASTSHARED *)&PushLock, this);
  v9 = 0;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( Current )
  {
    v13 = *((_QWORD *)Current + 11);
    if ( v13 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 240))(0LL, 0LL, 0LL);
    }
  }
  LOBYTE(v28) = 0;
  v21 = 0;
  RAPID_HPD_MANAGER::InRapidHPDPeriod((__int64)this, 0, (bool *)&v28, &v21);
  if ( v9 || *((_BYTE *)this + 32) == (_BYTE)v14 || (_BYTE)v28 == (_BYTE)v14 )
  {
    v19 = a5;
    *(_DWORD *)a3 = v14;
    *a4 = 0LL;
    if ( v19 )
    {
      *(_OWORD *)v19 = 0LL;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 13) == v14 )
    {
      WdLogSingleEntry0((unsigned int)(v14 + 1));
      WdLogGlobalForLineNumber = 197;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_CurrentType != DXGK_RAPID_HPD_NONE",
        197LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *(_DWORD *)a3 = *((_DWORD *)this + 13);
    *a4 = *(struct _GUID *)((char *)this + 36);
    if ( *((_DWORD *)this + 22) == 1 )
    {
      *((_DWORD *)this + 13) = 1;
    }
    else if ( (_BYTE)v5 )
    {
      if ( (unsigned int)Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline()
        && *((_DWORD *)this + 13) == 1
        && (unsigned int)dword_1401685F0 > 5
        && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000002LL) )
      {
        v22 = *((_DWORD *)this + 20);
        v24 = (__int64)this + 36;
        v23 = 1;
        v25 = 16779264LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          v18,
          byte_140147794,
          v16,
          v17,
          (__int64)&v25,
          (__int64)&v23,
          &v24,
          (__int64)&v22);
      }
      *((_DWORD *)this + 13) = 2;
    }
    v15 = a5;
    if ( a5 )
    {
      *((_QWORD *)a5 + 1) = *((_QWORD *)this + 9);
      *(_DWORD *)v15 = *((_DWORD *)this + 20);
    }
  }
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v28 = (unsigned __int8)v28;
    v23 = v21;
    v22 = *(_DWORD *)a3;
    v25 = (__int64)a4;
    LODWORD(v24) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      (__int64)v15,
      byte_140147721,
      v16,
      v17,
      (__int64)&v24,
      (__int64)&v22,
      (__int64)&v23,
      (__int64)&v28,
      &v25);
  }
  if ( v27 )
  {
    v20 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v20, 0);
    KeLeaveCriticalRegion();
  }
}
