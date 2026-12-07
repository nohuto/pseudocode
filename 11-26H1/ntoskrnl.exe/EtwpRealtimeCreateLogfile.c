/*
 * XREFs of EtwpRealtimeCreateLogfile
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpDelayCreate
 *     EtwpExpandFileName
 *     EtwpRealtimeResetReferenceTime
 *     EtwpRealtimeRestoreState
 *     EtwpRealtimeUpdateReferenceTime
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSendSessionNotification
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     RtlCreateUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall EtwpRealtimeCreateLogfile(__int64 a1)
{
  HANDLE *v1; // r14
  __int64 v4; // rax
  SIZE_T v5; // rbp
  wchar_t *Pool2; // rax
  wchar_t *v7; // rdi
  wchar_t *i; // rdx
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  int updated; // edi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  bool v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = (HANDLE *)(a1 + 360);
  DestinationString = 0LL;
  if ( *(_QWORD *)(a1 + 360) )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( *(_WORD *)(a1 + 368) )
  {
    goto LABEL_29;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)(*(_QWORD *)(a1 + 144) + 2 * v4) );
  v5 = 2LL * (unsigned int)(v4 + 9) + 2;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'PwtE');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  if ( RtlStringCbPrintfW(Pool2, v5, L"EtwRT%ws.etl", *(_QWORD *)(a1 + 144)) )
  {
    ExFreePoolWithTag(v7, 0);
    return 3221225485LL;
  }
  for ( i = v7; *i; ++i )
  {
    if ( *i == 34 || *i == 47 || *i == 58 || *i == 60 || *i == 62 || *i == 63 || *i == 92 || *i == 124 )
    {
      *i = 95;
    }
  }
  v9 = *(_QWORD *)(a1 + 1360);
  v10 = L"%SystemRoot%\\system32\\Logfiles\\WMI\\RtBackup\\";
  if ( *(_QWORD *)(v9 + 4384) )
  {
    v10 = *(const WCHAR **)(v9 + 4384);
  }
  if ( RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 368), v10) )
  {
    RtlInitUnicodeString(&DestinationString, v7);
    updated = EtwpExpandFileName(
                1,
                (UNICODE_STRING *)(a1 + 368),
                0,
                &DestinationString.Length,
                *(_QWORD *)(a1 + 1360) == EtwpHostSiloState);
    if ( updated < 0 )
    {
      goto LABEL_22;
    }
LABEL_29:
    v13 = (*(_BYTE *)(a1 + 816) & 1) != 0;
    updated = EtwpDelayCreate(v1, a1 + 368, (char *)&v13, 0, 1, 1, 0LL);
    if ( updated >= 0 )
    {
      *(_QWORD *)(a1 + 392) = 72LL;
      *(_QWORD *)(a1 + 384) = 72LL;
      *(_QWORD *)(a1 + 400) = 72LL;
      if ( (*(_DWORD *)(a1 + 816) & 1) != 0 )
      {
        updated = EtwpRealtimeRestoreState(a1);
        if ( updated < 0
          || *(_DWORD *)(a1 + 424)
          && (updated = EtwpRealtimeUpdateReferenceTime(a1, (__int128 *)(a1 + 304)), updated < 0) )
        {
          EtwpRealtimeZeroTruncateLogfile(a1);
          EtwpRealtimeResetReferenceTime(a1);
          *(_DWORD *)(a1 + 260) += *(_DWORD *)(a1 + 424);
          *(_DWORD *)(a1 + 448) = 3;
          *(_DWORD *)(a1 + 424) = 0;
          *(_QWORD *)(a1 + 408) = 0LL;
          EtwpSendSessionNotification(a1, 4, -1073741566);
          updated = 0;
        }
      }
    }
    goto LABEL_22;
  }
  updated = -1073741801;
LABEL_22:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return (unsigned int)updated;
}
