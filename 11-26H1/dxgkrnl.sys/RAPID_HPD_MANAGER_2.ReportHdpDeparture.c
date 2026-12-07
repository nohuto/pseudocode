/*
 * XREFs of ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 * Callers:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@443443444434@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@4434434444344@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?CheckForTriggerPeriodTimeout@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportHdpDeparture(
        RAPID_HPD_MANAGER_2 *this,
        struct DXGADAPTER *a2,
        BOOL a3,
        unsigned __int8 a4)
{
  int v5; // r14d
  RAPID_HPD_MANAGER_2 *v8; // rcx
  __int64 v10; // r15
  union _LARGE_INTEGER v11; // rbx
  union _LARGE_INTEGER v12; // r8
  unsigned __int8 v13; // si
  union _LARGE_INTEGER v14; // r8
  int v15; // ecx
  int v16; // [rsp+B0h] [rbp-80h] BYREF
  int v17; // [rsp+B4h] [rbp-7Ch] BYREF
  int v18; // [rsp+B8h] [rbp-78h] BYREF
  int v19; // [rsp+BCh] [rbp-74h] BYREF
  int v20; // [rsp+C0h] [rbp-70h] BYREF
  int v21; // [rsp+C4h] [rbp-6Ch] BYREF
  int v22; // [rsp+C8h] [rbp-68h] BYREF
  int v23; // [rsp+CCh] [rbp-64h] BYREF
  int v24; // [rsp+D0h] [rbp-60h] BYREF
  BOOL v25; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v26; // [rsp+D8h] [rbp-58h] BYREF
  union _LARGE_INTEGER v27; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-40h] BYREF
  union _LARGE_INTEGER v30; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+100h] [rbp-30h] BYREF
  __int64 v32; // [rsp+108h] [rbp-28h] BYREF
  unsigned __int64 *v33[2]; // [rsp+110h] [rbp-20h] BYREF
  union _LARGE_INTEGER v34; // [rsp+158h] [rbp+28h] BYREF

  v5 = a4;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 377;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDxgAdapter->IsCoreResourceExclusiveOwner()",
      377LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime(v8, (ULONG64 *)&v34.QuadPart);
  if ( *(_QWORD *)((char *)a2 + 4940) )
  {
    return 0;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v33, this);
  v10 = *(_QWORD *)((char *)a2 + 412);
  v11 = v34;
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v34.LowPart = *((_DWORD *)this + 66) != 0;
    v26 = *((_QWORD *)this + 13);
    v12 = *(union _LARGE_INTEGER *)((char *)this + 48);
    v16 = *((_DWORD *)this + 24);
    v17 = *((_DWORD *)this + 20);
    v18 = *((_DWORD *)this + 19);
    v27 = v12;
    v28 = *((_QWORD *)this + 8);
    v30 = v11;
    v20 = *((_DWORD *)this + 14);
    v19 = (signed int)(v11.LowPart - v12.LowPart) / 10000;
    v24 = v5;
    v25 = a3;
    v31 = v10;
    v22 = *((_DWORD *)this + 18);
    v23 = *((_DWORD *)this + 10);
    v29 = (__int64)this + 24;
    v21 = (signed int)(v11.LowPart - v28) / 10000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v11.QuadPart - v28,
      byte_140147F17,
      v28,
      0x346DC5D63886594BLL,
      (__int64)&v31,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v30,
      &v29,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v28,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v27,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v26,
      (__int64)&v34);
  }
  if ( (_BYTE)v5 )
  {
    ++*((_DWORD *)this + 19);
  }
  else
  {
    ++*((_DWORD *)this + 20);
  }
  v13 = 0;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    RAPID_HPD_MANAGER_2::CheckForTriggerPeriodTimeout((union _LARGE_INTEGER *)this, v11);
    if ( *((_DWORD *)this + 10) == 1 )
    {
      *((_QWORD *)this + 13) = *((_QWORD *)this + 8);
      RAPID_HPD_MANAGER_2::ArmReEnableTimer(this);
      v13 = 1;
    }
  }
  else if ( *((_DWORD *)this + 10) == 3
         && v11.QuadPart + 10000LL * *((unsigned int *)this + 21) <= *((_QWORD *)this + 13)
                                                                   + 10000LL * *((unsigned int *)this + 22) )
  {
    RAPID_HPD_MANAGER_2::ArmReEnableTimer(this);
  }
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v34.LowPart = v13;
    v25 = *((_DWORD *)this + 66) != 0;
    v31 = *((_QWORD *)this + 13);
    v14 = *(union _LARGE_INTEGER *)((char *)this + 48);
    v24 = *((_DWORD *)this + 24);
    v23 = *((_DWORD *)this + 20);
    v22 = *((_DWORD *)this + 19);
    v30 = v14;
    v29 = *((_QWORD *)this + 8);
    v27 = v11;
    v15 = *((_DWORD *)this + 14);
    v21 = (signed int)(v11.LowPart - v14.LowPart) / 10000;
    v20 = v15;
    v16 = v5;
    LODWORD(v26) = a3;
    v32 = v10;
    v18 = *((_DWORD *)this + 18);
    v17 = *((_DWORD *)this + 10);
    v28 = (__int64)this + 24;
    v19 = (signed int)(v11.LowPart - v29) / 10000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11.QuadPart - v29,
      byte_140147B83,
      v29,
      0x346DC5D63886594BLL,
      (__int64)&v32,
      (__int64)&v26,
      (__int64)&v16,
      (__int64)&v27,
      &v28,
      (__int64)&v17,
      (__int64)&v18,
      (__int64)&v29,
      (__int64)&v19,
      (__int64)&v20,
      (__int64)&v30,
      (__int64)&v21,
      (__int64)&v22,
      (__int64)&v23,
      (__int64)&v24,
      (__int64)&v31,
      (__int64)&v25,
      (__int64)&v34);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v33);
  return v13;
}
