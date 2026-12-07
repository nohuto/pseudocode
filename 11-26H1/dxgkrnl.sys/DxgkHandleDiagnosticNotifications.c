/*
 * XREFs of ?DxgkHandleDiagnosticNotifications@@YAJPEAU_DXGK_DIAGNOSTIC_HEADER@@@Z
 * Callers:
 *     DxgkCbReportDiagnostic
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@44444444@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkHandleDiagnosticNotifications(struct _DXGK_DIAGNOSTIC_HEADER *a1)
{
  struct _DXGK_DIAGTYPE_NOTIFICATIONS::$EE9FAAAC0299860A305CE449C3A398B9::$A67C43EDC5653656E5CF08E8C2BCA5A3 Value; // ecx
  __int64 v3; // rax
  const wchar_t *v4; // r9
  __int64 v5; // rsi
  struct _DXGK_DIAGNOSTIC_HEADER::$09C6252679EB7C7BF0B7CC5E744C86DA::$FF47BB92492B9E237D26C816A8818E09 v6; // edx
  __int64 v7; // rbx
  struct _DXGK_DIAGNOSTIC_CATEGORIES::$66BD7D665E6B20B64D6FF65996E7A2AF::$8585F49736945AD9D0351326F33D234D v8; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 *v14; // rdx
  D3DDDI_VIDEO_PRESENT_TARGET_ID *p_TargetId; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int8 v22; // dl
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // [rsp+80h] [rbp+17h] BYREF
  bool v27; // [rsp+81h] [rbp+18h] BYREF
  bool v28; // [rsp+82h] [rbp+19h] BYREF
  bool v29; // [rsp+83h] [rbp+1Ah] BYREF
  _BYTE v30[4]; // [rsp+84h] [rbp+1Bh] BYREF
  D3DDDI_VIDEO_PRESENT_TARGET_ID TargetId; // [rsp+88h] [rbp+1Fh] BYREF
  UINT SequenceNumber; // [rsp+8Ch] [rbp+23h] BYREF
  _DWORD v33[12]; // [rsp+90h] [rbp+27h] BYREF
  bool v34; // [rsp+D0h] [rbp+67h] BYREF
  bool v35; // [rsp+D8h] [rbp+6Fh] BYREF
  D3DDDI_VIDEO_PRESENT_TARGET_ID v36; // [rsp+E0h] [rbp+77h] BYREF
  UINT v37; // [rsp+E8h] [rbp+7Fh] BYREF

  Value = (struct _DXGK_DIAGTYPE_NOTIFICATIONS::$EE9FAAAC0299860A305CE449C3A398B9::$A67C43EDC5653656E5CF08E8C2BCA5A3)a1->Type.Notifications.Value;
  if ( *(unsigned int *)&Value >= 4 )
  {
    WdLogSingleEntry2(2LL, *(unsigned int *)&Value, 0LL);
    v3 = a1->Type.Notifications.Value;
    v4 = L"Notifications category diagnostic reported with undefined diagnostic type 0x%I64x. (%d)";
    v5 = 0LL;
    WdLogGlobalForLineNumber = 518;
LABEL_7:
    v7 = 0LL;
    goto LABEL_8;
  }
  v6 = (struct _DXGK_DIAGNOSTIC_HEADER::$09C6252679EB7C7BF0B7CC5E744C86DA::$FF47BB92492B9E237D26C816A8818E09)a1->Value;
  v5 = 24LL;
  if ( *(_WORD *)&v6 < 0x18u )
  {
    v7 = 1LL;
    WdLogSingleEntry3(2LL, *(_WORD *)&v6, 24LL, 1LL);
    v4 = L"PanelSelfRefresh diagnostic reported with incorrect size 0x%I64x, should be at least 0x%I64x. (%d)";
    v3 = (unsigned __int16)*(_DWORD *)&a1->0;
    WdLogGlobalForLineNumber = 525;
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v4, v3, v5, v7, 0LL, 0LL);
    return 3221225485LL;
  }
  v8 = (struct _DXGK_DIAGNOSTIC_CATEGORIES::$66BD7D665E6B20B64D6FF65996E7A2AF::$8585F49736945AD9D0351326F33D234D)a1[1].Category.Value;
  if ( *(unsigned int *)&v8 >= 0x80 )
  {
    WdLogSingleEntry2(2LL, (unsigned __int64)*(unsigned int *)&v8 >> 7, 2LL);
    v4 = L"PanelSelfRefresh diagnostic reported with non-zero reserved bits 0x%I64x (%d)";
    v3 = (unsigned __int64)a1[1].Category.Value >> 7;
    v5 = 2LL;
    WdLogGlobalForLineNumber = 535;
    goto LABEL_7;
  }
  if ( (*(_BYTE *)&Value & 1) != 0 )
  {
    if ( v8 )
    {
      if ( (unsigned int)dword_140168580 > 4
        && tlgKeywordOn((__int64)&dword_140168580, 1LL)
        && tlgKeywordOn((__int64)&dword_140168580, v16) )
      {
        v29 = 1;
        v30[0] = 1;
        v34 = ((unsigned __int8)v18 & (unsigned __int8)v19) != 0;
        v33[0] = 1;
        v35 = (v18 & 0x20) != 0;
        LOBYTE(v36) = v18 & 1;
        TargetId = a1->TargetId;
        LOBYTE(v37) = (v18 & 0x40) != 0;
        SequenceNumber = a1->SequenceNumber;
        v26 = (v18 & 2) != 0;
        v27 = (v18 & 8) != 0;
        v28 = (v18 & 0x10) != 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v17,
          byte_140145FFF,
          v18,
          v19,
          (__int64)v33,
          (__int64)&SequenceNumber,
          (__int64)&TargetId,
          (__int64)v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v34);
      }
      return 0LL;
    }
    if ( (unsigned int)dword_140168580 > 4
      && tlgKeywordOn((__int64)&dword_140168580, 1LL)
      && tlgKeywordOn((__int64)&dword_140168580, v10) )
    {
      v14 = (unsigned __int8 *)&unk_1401460FC;
      v36 = a1->TargetId;
      v37 = a1->SequenceNumber;
      p_TargetId = &TargetId;
      v35 = 1;
      TargetId = 1;
LABEL_24:
      v34 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v11,
        v14,
        v12,
        v13,
        (__int64)p_TargetId,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  else
  {
    if ( v8 )
    {
      if ( (unsigned int)dword_140168580 > 4
        && tlgKeywordOn((__int64)&dword_140168580, 2LL)
        && tlgKeywordOn((__int64)&dword_140168580, v21) )
      {
        v27 = 1;
        v26 = 0;
        v34 = ((unsigned __int8)v24 & (unsigned __int8)v25) != 0;
        TargetId = 1;
        v35 = (v24 & 0x20) != 0;
        LOBYTE(v36) = v24 & 1;
        v33[0] = a1->TargetId;
        LOBYTE(v37) = (v24 & 0x40) != 0;
        SequenceNumber = a1->SequenceNumber;
        v30[0] = ((unsigned __int8)v24 & v22) != 0;
        v29 = (v24 & 8) != 0;
        v28 = (v24 & 0x10) != 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v23,
          byte_140145F4A,
          v24,
          v25,
          (__int64)&TargetId,
          (__int64)&SequenceNumber,
          (__int64)v33,
          (__int64)&v26,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v29,
          (__int64)v30,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v34);
      }
      return 0LL;
    }
    if ( (unsigned int)dword_140168580 > 4
      && tlgKeywordOn((__int64)&dword_140168580, 2LL)
      && tlgKeywordOn((__int64)&dword_140168580, v20) )
    {
      v14 = (unsigned __int8 *)&unk_1401460B4;
      v36 = a1->TargetId;
      v37 = a1->SequenceNumber;
      p_TargetId = v33;
      v35 = v12;
      v33[0] = 1;
      goto LABEL_24;
    }
  }
  return 0LL;
}
