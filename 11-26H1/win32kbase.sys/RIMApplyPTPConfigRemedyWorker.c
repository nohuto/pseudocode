/*
 * XREFs of RIMApplyPTPConfigRemedyWorker
 * Callers:
 *     rimInputApc
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsPTPInputEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

char __fastcall RIMApplyPTPConfigRemedyWorker(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v5; // rax
  __int64 v6; // rdx
  char v7; // si
  _UNKNOWN **v8; // r8
  char v9; // r14
  int v10; // ebx
  __int64 UserSessionState; // rax
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned __int8 v14; // si
  char v15; // bl
  char v16; // r14
  __int64 v17; // rax
  __int64 *v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ecx
  unsigned __int16 *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r9
  char v27; // r14
  char v28; // r15
  int v29; // ebx
  __int64 v30; // rax
  __int64 v32; // [rsp+50h] [rbp-39h]
  PVOID Object; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v35[2]; // [rsp+70h] [rbp-19h] BYREF
  _OWORD v36[2]; // [rsp+80h] [rbp-9h] BYREF
  int v37; // [rsp+A0h] [rbp+17h]

  LODWORD(v5) = IsPTPInputEnabled(a1, a2, a3);
  if ( (_DWORD)v5 && (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = &WPP_RECORDER_INITIALIZED;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(unsigned __int8 *)(a2 + 190);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v9,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0xCu,
        &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
        a1,
        a2,
        v10);
      v8 = &WPP_RECORDER_INITIALIZED;
    }
    v12 = *(_DWORD *)(a2 + 2324);
    v13 = v12 / 0x19;
    LOBYTE(v5) = 25 * v13;
    if ( v12 % 0x19 == 1
      && (LOBYTE(v5) = *(_BYTE *)(a2 + 190),
          v14 = (_BYTE)v5 + 1,
          *(_BYTE *)(a2 + 190) = (_BYTE)v5 + 1,
          (unsigned __int8)v5 < 0x14u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, &WPP_RECORDER_INITIALIZED);
        LODWORD(v32) = v14;
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 20504),
          4u,
          1u,
          0xDu,
          &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
          a1,
          a2,
          v32);
      }
      Object = 0LL;
      LOBYTE(v5) = RIMFindSiblingPointerDeviceForMouse(a2, &Object, (__int64)v8);
      v18 = (__int64 *)Object;
      if ( Object )
      {
        v19 = *((_QWORD *)Object + 49);
        RIMLockExclusive((PULONG_PTR)(v19 + 104));
        if ( *(_BYTE *)(a2 + 190) == 1
          && (unsigned int)dword_1402AC000 > 5
          && tlgKeywordOn((__int64)&dword_1402AC000, 0x800000000000LL) )
        {
          Object = v18 + 33;
          v34 = (unsigned __int16 *)(a2 + 192);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
            v20,
            byte_14028A151,
            v21,
            v22,
            &v34,
            (unsigned __int16 **)&Object);
        }
        RIMConfigurePointerDevice(v19, (__int64)(v18 + 9), v18[67]);
        if ( !v18[69] )
        {
          LODWORD(Object) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 162);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)(v18 + 9), v18[67], v19);
        RIMUnlockExclusive((unsigned __int64 *)(v19 + 104));
LABEL_43:
        LOBYTE(v5) = ObfDereferenceObject(v18);
      }
    }
    else if ( *(_BYTE *)(a2 + 190) >= 0x14u )
    {
      v23 = dword_1402AC000;
      v18 = 0LL;
      Object = 0LL;
      if ( dword_1402AC000 )
      {
        RIMFindSiblingPointerDeviceForMouse(a2, &Object, (__int64)&WPP_RECORDER_INITIALIZED);
        v23 = dword_1402AC000;
        v18 = (__int64 *)Object;
      }
      v24 = (unsigned __int16 *)(v18 + 33);
      v37 = *(_DWORD *)L">";
      v35[1] = v36;
      v35[0] = 2359330LL;
      v36[0] = *(_OWORD *)L"<Unknown sibling>";
      v36[1] = *(_OWORD *)L" sibling>";
      if ( !v18 )
      {
        v24 = (unsigned __int16 *)v35;
      }
      if ( v23 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x800000000000LL) )
      {
        v34 = v24;
        Object = (PVOID)(a2 + 192);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v25,
          byte_14028A105,
          (__int64)v24,
          v26,
          (unsigned __int16 **)&Object,
          &v34);
      }
      *(_DWORD *)(a2 + 168) &= ~0x10000000u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v5 = &WPP_RECORDER_INITIALIZED;
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = *(unsigned __int8 *)(a2 + 190);
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v24);
        LODWORD(v32) = v29;
        LOBYTE(v5) = WPP_RECORDER_AND_TRACE_SF_qqd(
                       WPP_GLOBAL_Control->Logger,
                       v27,
                       v28,
                       *(void **)(v30 + 20504),
                       4u,
                       1u,
                       0xEu,
                       &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
                       a1,
                       a2,
                       v32);
      }
      if ( v18 )
      {
        goto LABEL_43;
      }
    }
  }
  return (char)v5;
}
