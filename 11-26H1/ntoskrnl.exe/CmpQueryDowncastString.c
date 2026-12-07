/*
 * XREFs of CmpQueryDowncastString
 * Callers:
 *     CmQueryBuildVersionInformation
 * Callees:
 *     RtlUnicodeStringToAnsiString
 */

NTSTATUS __fastcall CmpQueryDowncastString(char *a1, unsigned __int16 a2, const UNICODE_STRING *a3)
{
  NTSTATUS result; // eax
  STRING v5; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(&v5.MaximumLength + 1) = 0;
  if ( a3->Buffer && a3->Length )
  {
    v5.Buffer = a1;
    v5.MaximumLength = a2;
    v5.Length = 0;
    result = RtlUnicodeStringToAnsiString(&v5, a3, 0);
    if ( result < 0 )
    {
      *a1 = 0;
    }
  }
  else
  {
    *a1 = 0;
    return 0;
  }
  return result;
}
