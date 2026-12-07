/*
 * XREFs of UcpFindOrCreateTelemetryRecord
 * Callers:
 *     UcOnUnexpectedCodePath
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     UcpCreateTelemetryRecord
 */

_QWORD *__fastcall UcpFindOrCreateTelemetryRecord(__int64 a1)
{
  __int64 i; // rdx
  _QWORD *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  _QWORD *TelemetryRecord; // rax
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h]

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
  LODWORD(v4) = UcpTriggeredNodeCount;
  if ( (unsigned int)UcpTriggeredNodeCount < 0x64 )
  {
    TelemetryRecord = UcpCreateTelemetryRecord((__int64 *)a1);
    v3 = TelemetryRecord;
    if ( TelemetryRecord )
    {
      v9 = UcpTriggeredList;
      if ( *(__int64 **)(UcpTriggeredList + 8) != &UcpTriggeredList )
      {
        __fastfail(3u);
      }
      v10 = TelemetryRecord + 4;
      v3[5] = &UcpTriggeredList;
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      UcpTriggeredList = (__int64)v10;
    }
    return v3;
  }
  if ( !UcpMaxTriggeredNodeExcceded && UcIsTraceLoggingInitialized == 1 )
  {
    if ( (unsigned int)dword_1801C26B8 > 4 && tlgKeywordOn((__int64)&dword_1801C26B8, 0x400000000000LL) )
    {
      v11 = v4;
      v13 = &v11;
      v14 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(v5, (unsigned __int8 *)dword_1801983A3, v4, v6, 3u, &v12);
      LODWORD(v4) = UcpTriggeredNodeCount;
    }
    UcpMaxTriggeredNodeExcceded = 1;
  }
  UcpTriggeredNodeCount = v4 + 1;
  return 0LL;
}
