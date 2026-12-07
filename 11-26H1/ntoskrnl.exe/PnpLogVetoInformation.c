/*
 * XREFs of PnpLogVetoInformation
 * Callers:
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 * Callees:
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     ObfDereferenceObjectWithTag
 *     PnpDiagnosticTraceAppVeto
 *     PnpGetProcessCommandLine
 *     PsGetAllocatedFullProcessImageName
 *     PsGetProcessImageFileName
 *     PsLookupProcessByProcessId
 *     RtlAnsiStringToUnicodeString
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 */

_QWORD *__fastcall PnpLogVetoInformation(__int64 a1, _QWORD *a2)
{
  _QWORD *result; // rax
  PEPROCESS v5; // r14
  char v6; // r12
  UNICODE_STRING *v7; // rbx
  const char *ProcessImageFileName; // rax
  _QWORD *i; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  PVOID ProcessCommandLine; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  STRING SourceString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING v17; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+A8h] [rbp+48h] BYREF
  PEPROCESS Process; // [rsp+B0h] [rbp+50h] BYREF

  P = 0LL;
  Process = 0LL;
  v17 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  for ( result = (_QWORD *)*a2; ; result = (_QWORD *)v14[3] )
  {
    v14 = result - 3;
    if ( a2 == result )
    {
      break;
    }
    if ( PsLookupProcessByProcessId((HANDLE)*((unsigned int *)v14 + 4), &Process) >= 0 )
    {
      v5 = Process;
      v6 = 0;
      if ( (int)PsGetAllocatedFullProcessImageName((__int64)Process, &P) >= 0 )
      {
        v7 = (UNICODE_STRING *)P;
        if ( !*(_WORD *)P )
        {
          v6 = 1;
          SourceString = 0LL;
          ExFreePoolWithTag(P, 0);
          v7 = &v17;
          P = &v17;
          ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)v5);
          RtlInitAnsiString(&SourceString, ProcessImageFileName);
          RtlAnsiStringToUnicodeString(&v17, &SourceString, 1u);
        }
      }
      else
      {
        v7 = 0LL;
        P = 0LL;
      }
      IopAllocateUnicodeString((__int64)&DestinationString, 0xC90u);
      for ( i = (_QWORD *)*v14; ; i = (_QWORD *)v11[1] )
      {
        v11 = i - 1;
        if ( v14 == i )
        {
          break;
        }
        v10 = *v11 ? *(_QWORD *)(*(_QWORD *)(*v11 + 312LL) + 40LL) : 0LL;
        if ( RtlAppendUnicodeStringToString(&DestinationString, (PCUNICODE_STRING)(v10 + 40)) < 0
          || RtlAppendUnicodeToString(&DestinationString, L"\r\n") < 0 )
        {
          break;
        }
      }
      ProcessCommandLine = PnpGetProcessCommandLine(v5);
      PnpDiagnosticTraceAppVeto(
        v13,
        (int)v5[1].Header.WaitListHead.Flink,
        (__int64)v7,
        a1,
        (__int64)ProcessCommandLine,
        (__int64)&DestinationString);
      if ( v6 )
      {
        RtlFreeAnsiString(v7);
      }
      else if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
        P = 0LL;
      }
      if ( ProcessCommandLine )
      {
        ExFreePoolWithTag(ProcessCommandLine, 'OpnP');
      }
      RtlFreeAnsiString(&DestinationString);
      ObfDereferenceObjectWithTag(v5, 'tlfD');
    }
  }
  return result;
}
