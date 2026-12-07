/*
 * XREFs of ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?_ReadDisplayHdrSupportFromPnpRegistry@MonitorColorState@DxgMonitor@@AEAAJAEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@AEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS2@@AEA_N@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?SetHdrEnabled@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetWcgEnabled@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetWcgPolicySupported@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 */

void __fastcall DxgMonitor::MonitorColorState::OnFunctionDriverArrival(
        DxgMonitor::MonitorColorState *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  _QWORD *v4; // rcx
  char v5; // r15
  bool v6; // cf
  int v7; // edi
  char v8; // si
  int v9; // r14d
  __int64 v10; // rcx
  char v11; // al
  char v12; // di
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD *v23; // rdi
  char v24; // si
  char v25; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+54h] [rbp-Ch] BYREF
  __int64 v31; // [rsp+58h] [rbp-8h] BYREF
  __int16 v32; // [rsp+A0h] [rbp+40h] BYREF
  bool v33; // [rsp+B0h] [rbp+50h] BYREF
  int v34; // [rsp+B8h] [rbp+58h] BYREF

  v5 = DxgMonitor::MonitorColorState::EdidSupportsHDR(this);
  if ( !v5 || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 72LL))(*v4) )
  {
    goto LABEL_37;
  }
  v6 = *((_BYTE *)this + 413) != 0;
  LOBYTE(v32) = 0;
  v34 = 0;
  v29 = 0;
  v7 = v6 ? 0x40000 : 0;
  DxgMonitor::MonitorColorState::_ReadDisplayHdrSupportFromPnpRegistry(
    (__int64 **)this,
    (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *)&v34,
    (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *)&v29,
    (bool *)&v32);
  if ( v34 >= 0 && ((v34 & 0x40000000) != 0 || (v34 & 0x20000000) != 0) )
  {
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  v10 = *((_QWORD *)this + 1);
  v33 = 0;
  *((_DWORD *)this + 123) = v7 | v34;
  *((_DWORD *)this + 124) = v29;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, bool *))(*(_QWORD *)v10 + 104LL))(
          v10,
          2LL,
          L"HDREnabled",
          &v33);
  v12 = v32;
  if ( v11
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, bool *))(**((_QWORD **)this + 1) + 104LL))(
         *((_QWORD *)this + 1),
         2LL,
         L"AdvancedColorEnabled",
         &v33) )
  {
    DxgMonitor::MonitorColorState::SetHdrEnabled(this, v33);
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) )
    {
      v13 = *((_QWORD *)this + 1);
      LOBYTE(v32) = 0;
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, __int16 *))(*(_QWORD *)v13 + 104LL))(
              v13,
              1LL,
              L"EnableIntegratedPanelHdrByDefault",
              &v32) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, __int16 *))(**((_QWORD **)this + 1) + 104LL))(
          *((_QWORD *)this + 1),
          8LL,
          L"EnableIntegratedPanelHdrByDefault",
          &v32);
      }
      if ( !*((_BYTE *)this + 456) && (_BYTE)v32 )
      {
        DxgMonitor::MonitorColorState::SetHdrEnabled(this, 1);
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
        (*(void (__fastcall **)(__int64, _QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *))(*(_QWORD *)v14 + 112LL))(
          v14,
          0LL,
          a2);
      }
      goto LABEL_27;
    }
    if ( v8 || *((_BYTE *)this + 413) )
    {
      DxgMonitor::MonitorColorState::SetHdrEnabled(this, 1);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      (*(void (__fastcall **)(__int64, _QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *))(*(_QWORD *)v15 + 112LL))(
        v15,
        0LL,
        a2);
      v16 = 10LL;
LABEL_22:
      WdDiagNotifyUser(0LL, v16, 0LL, 0LL);
      goto LABEL_27;
    }
    if ( *((_DWORD *)this + 123) && v12 || *((_DWORD *)this + 124) && v12 )
    {
      v16 = 11LL;
      goto LABEL_22;
    }
  }
LABEL_27:
  if ( *((_DWORD *)this + 123) )
  {
    if ( *((_DWORD *)this + 124) )
    {
      if ( v12 && (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000200000LL) )
      {
        v34 = v9;
        v32 = 3;
        v29 = v19;
        v30 = v18;
        v31 = 0x2000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v17,
          byte_14014B194,
          v18,
          v19,
          (__int64)&v31,
          (__int64)&v32,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v34);
      }
    }
    else if ( v12 && (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000200000LL) )
    {
      v34 = v9;
      v32 = 2;
      v30 = v21;
      v31 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v20,
        byte_14014B225,
        v21,
        v22,
        (__int64)&v31,
        (__int64)&v32,
        (__int64)&v30,
        (__int64)&v34);
    }
  }
LABEL_37:
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 72LL))(*(_QWORD *)this) )
  {
    v23 = (_QWORD *)((char *)this + 8);
    v24 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this)
      && (v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *))(*(_QWORD *)*v23 + 56LL))(
                  *v23,
                  1LL,
                  L"MicrosoftApprovedAcmSupport")) != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *))(*(_QWORD *)*v23 + 56LL))(
              *v23,
              1LL,
              L"EnableIntegratedPanelAcmByDefault");
    }
    else
    {
      v25 = 0;
      v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26) >= 3000
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this) )
      {
        v24 = 1;
      }
    }
    DxgMonitor::MonitorColorState::SetWcgPolicySupported(this, v24);
    if ( v24 )
    {
      v27 = *v23;
      LOBYTE(v32) = 0;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, __int16 *))(*(_QWORD *)v27 + 104LL))(
             v27,
             2LL,
             L"AutoColorManagementEnabled",
             &v32)
        || !v5
        && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int16 *))(*(_QWORD *)*v23 + 104LL))(
             *v23,
             2LL,
             L"AdvancedColorEnabled",
             &v32)
        || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int16 *))(*(_QWORD *)*v23 + 104LL))(
             *v23,
             1LL,
             L"EnableIntegratedPanelAcmByDefault",
             &v32)
        || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int16 *))(*(_QWORD *)*v23 + 104LL))(
             *v23,
             8LL,
             L"EnableIntegratedPanelAcmByDefault",
             &v32) )
      {
        DxgMonitor::MonitorColorState::SetWcgEnabled(this, v32);
      }
      else if ( v25 )
      {
        DxgMonitor::MonitorColorState::SetWcgEnabled(this, 1);
        if ( !*((_BYTE *)this + 456) )
        {
          v28 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
          (*(void (__fastcall **)(__int64, _QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *))(*(_QWORD *)v28 + 112LL))(
            v28,
            0LL,
            a2);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 457) = 0;
    }
  }
}
