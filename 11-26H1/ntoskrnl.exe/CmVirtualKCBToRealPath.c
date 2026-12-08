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

__int64 __fastcall CmVirtualKCBToRealPath(__int64 a1, UNICODE_STRING *a2)
{
  UNICODE_STRING *v3; // rsi
  __int64 v4; // rdi
  int v5; // edx
  NTSTATUS appended; // ebx
  unsigned int v7; // r15d
  wchar_t *Pool2; // rax
  unsigned __int16 Length; // ax
  UNICODE_STRING Source; // [rsp+20h] [rbp-48h] BYREF

  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  v3 = (UNICODE_STRING *)CmpConstructName(a1);
  if ( !v3 )
  {
    return 3221225626LL;
  }
  LODWORD(v4) = 0;
  v5 = 5;
  while ( v3->Buffer[(unsigned int)v4] != 92 || --v5 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( 2 * v4 >= (unsigned __int64)v3->Length )
    {
      appended = STATUS_INVALID_PARAMETER;
      goto LABEL_9;
    }
  }
  appended = STATUS_INSUFFICIENT_RESOURCES;
  v7 = v3->Length + 18 - 2 * v4;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'bNMC');
  a2->Buffer = Pool2;
  if ( Pool2 )
  {
    a2->MaximumLength = v7;
    a2->Length = 0;
    Source = *v3;
    Source.Length = 18;
    appended = RtlAppendUnicodeStringToString(a2, &Source);
    if ( appended < 0
      || (Length = v3->Length,
          Source.Buffer += (unsigned int)v4,
          Source.Length = Length - 2 * v4,
          appended = RtlAppendUnicodeStringToString(a2, &Source),
          appended < 0) )
    {
      RtlFreeAnsiString(a2);
    }
  }
LABEL_9:
  CmpFreeTransientPoolWithTag(v3, 0x624E4D43u);
  return (unsigned int)appended;
}
