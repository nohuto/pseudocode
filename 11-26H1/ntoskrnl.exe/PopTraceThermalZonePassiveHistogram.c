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
  void *v3; // rbx
  __int64 v4; // rsi
  const WCHAR *v5; // r8
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+58h] [rbp-A8h]
  __int64 v9; // [rsp+60h] [rbp-A0h]
  _DWORD v10[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  _BYTE *v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  _BYTE v16[96]; // [rsp+A0h] [rbp-60h] BYREF

  result = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 48), 'gDoP');
  v3 = result;
  if ( result )
  {
    v4 = *(_QWORD *)(result[39] + 40LL);
    if ( v4
      && (PopDiagSnapPassiveHistogram(a1 + 504, (__int64)v16) || PopThermalTelemetryVerbosity)
      && (unsigned int)dword_140E075F8 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v8 = 2LL;
      v7 = v10;
      v9 = *(_QWORD *)(v4 + 136);
      v10[0] = *(unsigned __int16 *)(v4 + 128);
      v10[1] = 0;
      tlgCreate1Sz_wchar_t((__int64)v11, v5);
      v13 = 84LL;
      v14 = PopThermalTrackingThresholds;
      v12 = v16;
      v15 = 21LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&word_14004D116,
        0LL,
        0LL,
        7u,
        &v6);
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v3, 'gDoP');
  }
  return result;
}
