/*
 * XREFs of ?DpiAcpiDoesDepContainMux@@YAEPEAU_FDO_CONTEXT@@PEAU_ACPI_EVAL_OUTPUT_BUFFER_V1@@@Z
 * Callers:
 *     DpiAcpiPrepareDisplayMuxSupport
 * Callees:
 *     _guard_dispatch_icall
 *     DpiCompareAcpiPaths
 */

unsigned __int8 __fastcall DpiAcpiDoesDepContainMux(struct _FDO_CONTEXT *a1, struct _ACPI_EVAL_OUTPUT_BUFFER_V1 *a2)
{
  NTSTATUS v3; // eax
  ACPI_METHOD_ARGUMENT_V1 *Argument; // rbx
  ULONG i; // esi
  NTSTATUS v7; // eax
  UNICODE_STRING v8; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v9; // [rsp+30h] [rbp-30h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  STRING SourceString; // [rsp+50h] [rbp-10h] BYREF

  if ( a2->Signature == 1114596673 )
  {
    if ( a2->Count )
    {
      DestinationString = 0LL;
      v9 = 0LL;
      RtlInitAnsiString(&DestinationString, (PCSZ)a1 + 6128);
      v3 = RtlAnsiStringToUnicodeString(&v9, &DestinationString, 1u);
      if ( v3 >= 0 )
      {
        Argument = a2->Argument;
        for ( i = 0; i < a2->Count; ++i )
        {
          if ( i )
          {
            Argument = (ACPI_METHOD_ARGUMENT_V1 *)((char *)Argument + Argument->DataLength + 4);
          }
          if ( Argument->Type == 1 )
          {
            SourceString = 0LL;
            RtlInitAnsiString(&SourceString, (PCSZ)Argument->Data);
            v8 = 0LL;
            v7 = RtlAnsiStringToUnicodeString(&v8, &SourceString, 1u);
            if ( v7 >= 0 )
            {
              if ( DpiCompareAcpiPaths(&v8, &v9) )
              {
                ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v8);
                ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v9);
                return 1;
              }
              WdLogSingleEntry2(4LL, (__int64)SourceString.Buffer, (__int64)DestinationString.Buffer);
              WdLogGlobalForLineNumber = 625;
            }
            else
            {
              WdLogSingleEntry1(6LL, v7);
              WdLogGlobalForLineNumber = 615;
            }
            ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v8);
          }
        }
      }
      else
      {
        WdLogSingleEntry1(6LL, v3);
        WdLogGlobalForLineNumber = 579;
      }
      ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v9);
    }
    else
    {
      WdLogSingleEntry1(3LL, 0LL);
      WdLogGlobalForLineNumber = 563;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, a2->Signature);
    WdLogGlobalForLineNumber = 556;
  }
  return 0;
}
