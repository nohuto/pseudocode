/*
 * XREFs of PopTraceThermalZoneActiveActivity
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
 *     PopDiagSnapActiveActivity
 */

_QWORD *__fastcall PopTraceThermalZoneActiveActivity(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax
  void *v4; // rbx
  __int64 v5; // rsi
  char active; // al
  const WCHAR *v7; // r8
  int v8; // r9d
  unsigned __int8 v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  _DWORD v16[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  unsigned __int8 *v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  _BYTE *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+BCh] [rbp-44h]
  __int64 *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  _BYTE v27[40]; // [rsp+D0h] [rbp-30h] BYREF

  v9[0] = 0;
  v2 = *(_QWORD **)(a1 + 48);
  v10 = 0;
  result = IoGetDeviceAttachmentBaseRefWithTag(v2, 'gDoP');
  v4 = result;
  if ( result )
  {
    v5 = *(_QWORD *)(result[39] + 40LL);
    if ( v5 )
    {
      active = PopDiagSnapActiveActivity(a1 + 504, &v10, v9, (__int64)v27);
      if ( v10 )
      {
        if ( (active || PopThermalTelemetryVerbosity)
          && (unsigned int)dword_140E075F8 > 5
          && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
        {
          v14 = 2LL;
          v13 = v16;
          v15 = *(_QWORD *)(v5 + 136);
          v16[0] = *(unsigned __int16 *)(v5 + 128);
          v16[1] = 0;
          tlgCreate1Sz_wchar_t((__int64)v17, v7);
          v10 = v8;
          v18 = &v10;
          *(_WORD *)v9 = v9[0];
          v23 = 4 * v9[0];
          v20 = v9;
          v25 = &v11;
          v22 = v27;
          v19 = 4LL;
          v21 = 2LL;
          v24 = 0;
          v11 = 0x1000000LL;
          v26 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E075F8,
            (unsigned __int8 *)word_14004D0A2,
            0LL,
            0LL,
            9u,
            &v12);
        }
      }
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  return result;
}
