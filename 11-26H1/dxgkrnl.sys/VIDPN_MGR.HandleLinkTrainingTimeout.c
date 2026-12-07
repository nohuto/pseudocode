/*
 * XREFs of ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 * Callers:
 *     ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _tlgKeywordOn
 */

void __fastcall VIDPN_MGR::HandleLinkTrainingTimeout(
        DMMVIDEOPRESENTTARGETSET **this,
        unsigned int a2,
        char a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  __int64 v6; // rbx
  struct DXGADAPTER *ContainingAdapter; // rdi
  unsigned __int8 *v10; // r15
  DMMVIDEOPRESENTTARGETSET *v11; // rcx
  struct _LUID *v12; // rdx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rsi
  __int64 v14; // r11
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v24; // [rsp+60h] [rbp-11h]
  _BYTE v25[8]; // [rsp+68h] [rbp-9h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v26; // [rsp+70h] [rbp-1h]
  struct _DXGK_CONNECTION_CHANGE v27; // [rsp+78h] [rbp+7h] BYREF
  int v28; // [rsp+D0h] [rbp+5Fh] BYREF
  int v29; // [rsp+D8h] [rbp+67h] BYREF
  int v30; // [rsp+E8h] [rbp+77h] BYREF

  v6 = a2;
  v25[0] = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v25, 0LL, 0x3Du, 0);
  v24 = v26;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5063;
  }
  v10 = a5;
  v11 = this[15];
  *a4 = 0;
  *v10 = 0;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(v11, v6);
  if ( TargetById )
  {
    if ( a3 )
    {
      a5 = 0LL;
      DXGADAPTER::IsAdapterSessionized(ContainingAdapter, v12, 0LL, (unsigned __int64 *)&a5);
      DxgkLogCodePointPacketForSession(88, (__int64)a5, v6, 0xFFFFFFEu, 0, v14);
      if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x4000LL) )
      {
        v22 = *(_QWORD *)((char *)ContainingAdapter + 412);
        v29 = 268435454;
        LODWORD(a5) = 0;
        v28 = v6;
        v30 = 1;
        v23 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v15,
          byte_140149EF7,
          v16,
          v17,
          (__int64)&v23,
          (__int64)&v30,
          (__int64)&v22,
          (__int64)&v28,
          (__int64)&a5,
          (__int64)&v29);
      }
      if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(ContainingAdapter) )
      {
        *a4 = 1;
      }
      else
      {
        *(_OWORD *)&v27.ConnectionChangeId = 0LL;
        DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v27);
        DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus((__int64)TargetById, v27.ConnectionChangeId, 13);
        WdLogSingleEntry2(7LL, v6, (__int64)ContainingAdapter);
        WdLogGlobalForLineNumber = 5147;
        *v10 = 1;
      }
    }
    else
    {
      a5 = 0LL;
      DXGADAPTER::IsAdapterSessionized(ContainingAdapter, v12, 0LL, (unsigned __int64 *)&a5);
      DxgkLogCodePointPacketForSession(88, (__int64)a5, v6, 0xFFFFFFFu, 0, v18);
      if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x4000LL) )
      {
        v23 = *(_QWORD *)((char *)ContainingAdapter + 412);
        v29 = 0xFFFFFFF;
        LODWORD(a5) = 0;
        v28 = v6;
        v30 = 1;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          byte_140149E82,
          v20,
          v21,
          (__int64)&v22,
          (__int64)&v30,
          (__int64)&v23,
          (__int64)&v28,
          (__int64)&a5,
          (__int64)&v29);
      }
      memset(&v27, 0, sizeof(v27));
      DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v27);
      *((_DWORD *)&v27 + 2) = *((_DWORD *)&v27 + 2) & 0xFD000000 | v6 & 0xFFFFFF | 0xD000000;
      VIDPN_MGR::UpdateTargetLinkTrainingStatus((VIDPN_MGR *)this, &v27, 0, v24, 0);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 5078;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v25);
}
