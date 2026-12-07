/*
 * XREFs of PopTraceThermalZonePassiveHistogram
 * Callers:
 *     PopThermalSxEntry
 *     PopThermalTelemetryWorker
 *     PopThermalZoneRemove
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDiagSnapPassiveHistogram
 */

_QWORD *__fastcall PopTraceThermalZonePassiveHistogram(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // r8
  void *v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // r8
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  __int64 v10; // [rsp+60h] [rbp-A0h]
  _DWORD v11[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  _BYTE *v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  _BYTE v17[96]; // [rsp+A0h] [rbp-60h] BYREF

  result = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 48), 'gDoP');
  v4 = result;
  if ( result )
  {
    v5 = *(_QWORD *)(result[39] + 40LL);
    if ( v5
      && (PopDiagSnapPassiveHistogram(a1 + 504, (__int64)v17, v3) || PopThermalTelemetryVerbosity)
      && (unsigned int)dword_140E075F8 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v9 = 2LL;
      v8 = v11;
      v10 = *(_QWORD *)(v5 + 136);
      v11[0] = *(unsigned __int16 *)(v5 + 128);
      v11[1] = 0;
      tlgCreate1Sz_wchar_t((__int64)v12, v6);
      v14 = 84LL;
      v15 = PopThermalTrackingThresholds;
      v13 = v17;
      v16 = 21LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&word_14004D116,
        0LL,
        0LL,
        7u,
        &v7);
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  return result;
}
