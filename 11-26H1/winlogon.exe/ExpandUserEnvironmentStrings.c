/*
 * XREFs of ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpandUserEnvironmentStrings(
        PWSTR Environment,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int16 a4)
{
  NTSTATUS v7; // eax
  ULONG Length; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  Length = 0;
  DestinationString = 0LL;
  Destination = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0
    && ((Destination.Buffer = a3,
         Destination.Length = 0,
         Destination.MaximumLength = 2 * a4,
         Length = 0,
         v7 = RtlExpandEnvironmentStrings_U(Environment, &DestinationString, &Destination, &Length),
         (int)(v7 + 0x80000000) < 0)
     || v7 == STATUS_BUFFER_TOO_SMALL) )
  {
    return Length;
  }
  else
  {
    return 0LL;
  }
}
