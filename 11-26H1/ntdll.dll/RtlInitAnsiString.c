/*
 * XREFs of RtlInitAnsiString
 * Callers:
 *     ApiSetResolveToHost2
 *     AVrfpVerifierStopInitialize
 *     LdrpGetShimEngineInterface
 *     RtlInitUTF8String
 * Callees:
 *     strlen
 */

void __stdcall RtlInitAnsiString(PSTRING DestinationString, PCSZ SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (char *)SourceString;
  if ( SourceString )
  {
    v3 = strlen(SourceString);
    if ( v3 >= 0xFFFF )
    {
      LOWORD(v3) = -2;
    }
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 1;
  }
}
