/*
 * XREFs of NtfsFileContainsWildcards @ 0x1C00FBA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileContainsWildcards(__int64 a1)
{
  _UNICODE_STRING Name; // [rsp+20h] [rbp-18h] BYREF

  Name.MaximumLength = 2 * *(unsigned __int8 *)(a1 + 64);
  Name.Length = Name.MaximumLength;
  Name.Buffer = (PWCH)(a1 + 66);
  return FsRtlDoesNameContainWildCards(&Name);
}
