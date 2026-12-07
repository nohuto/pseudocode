/*
 * XREFs of UcpFindOrCreateTelemetryRecord
 * Callers:
 *     UcOnUnexpectedCodePath
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     UcpCreateTelemetryRecord
 */

_QWORD *__fastcall UcpFindOrCreateTelemetryRecord(__int64 a1)
{
  __int64 i; // rdx
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *TelemetryRecord; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  for ( i = UcpTriggeredList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &UcpTriggeredList )
    {
      goto LABEL_9;
    }
    v3 = (_QWORD *)(i - 32);
    if ( *(_QWORD *)(i - 32) == *(_QWORD *)a1
      && *(_DWORD *)(i + 24) == *(_DWORD *)(a1 + 8)
      && *(_DWORD *)(i + 28) == *(_DWORD *)(a1 + 12)
      && *(_DWORD *)(i + 32) == *(_DWORD *)(a1 + 16) )
    {
      break;
    }
  }
  if ( i != 32 )
  {
    return v3;
  }
LABEL_9:
  if ( (unsigned int)UcpTriggeredNodeCount < 0x64 )
  {
    TelemetryRecord = UcpCreateTelemetryRecord((__int64 *)a1);
    v3 = TelemetryRecord;
    if ( TelemetryRecord )
    {
      v7 = UcpTriggeredList;
      if ( *(__int64 **)(UcpTriggeredList + 8) != &UcpTriggeredList )
      {
        __fastfail(3u);
      }
      v8 = TelemetryRecord + 4;
      v3[5] = &UcpTriggeredList;
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      UcpTriggeredList = (__int64)v8;
    }
    return v3;
  }
  if ( !UcpMaxTriggeredNodeExcceded && UcIsTraceLoggingInitialized == 1 )
  {
    if ( (unsigned int)dword_140E0A0E0 > 4 && tlgKeywordOn((__int64)&dword_140E0A0E0, 0x400000000000LL) )
    {
      v9 = v4;
      v11 = &v9;
      v12 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A0E0,
        (unsigned __int8 *)qword_14005D498,
        0LL,
        0LL,
        3u,
        &v10);
    }
    UcpMaxTriggeredNodeExcceded = 1;
  }
  ++UcpTriggeredNodeCount;
  return 0LL;
}
