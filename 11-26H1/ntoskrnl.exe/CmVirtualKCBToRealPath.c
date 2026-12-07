/*
 * XREFs of CmVirtualKCBToRealPath
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpDoQueryKeyName
 *     CmpReportAuditVirtualizationEvent
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmQueryKey
 * Callees:
 *     CmpConstructName
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 */

__int64 __fastcall CmVirtualKCBToRealPath(__int64 a1, UNICODE_STRING *a2, __int64 a3)
{
  UNICODE_STRING *v4; // rsi
  __int64 v5; // rdi
  int v6; // edx
  NTSTATUS appended; // ebx
  unsigned int v8; // r15d
  wchar_t *Pool2; // rax
  unsigned __int16 Length; // ax
  UNICODE_STRING Source; // [rsp+20h] [rbp-48h] BYREF

  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  v4 = (UNICODE_STRING *)CmpConstructName(a1, (__int64)a2, a3);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  LODWORD(v5) = 0;
  v6 = 5;
  while ( v4->Buffer[(unsigned int)v5] != 92 || --v6 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( 2 * v5 >= (unsigned __int64)v4->Length )
    {
      appended = STATUS_INVALID_PARAMETER;
      goto LABEL_9;
    }
  }
  appended = STATUS_INSUFFICIENT_RESOURCES;
  v8 = v4->Length + 18 - 2 * v5;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'bNMC');
  a2->Buffer = Pool2;
  if ( Pool2 )
  {
    a2->MaximumLength = v8;
    a2->Length = 0;
    Source = *v4;
    Source.Length = 18;
    appended = RtlAppendUnicodeStringToString(a2, &Source);
    if ( appended < 0
      || (Length = v4->Length,
          Source.Buffer += (unsigned int)v5,
          Source.Length = Length - 2 * v5,
          appended = RtlAppendUnicodeStringToString(a2, &Source),
          appended < 0) )
    {
      RtlFreeAnsiString(a2);
    }
  }
LABEL_9:
  CmpFreeTransientPoolWithTag(v4, 0x624E4D43u);
  return (unsigned int)appended;
}
