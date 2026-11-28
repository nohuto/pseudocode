/*
 * XREFs of PciUnicodeStringStrStr @ 0x1400A8B20
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall PciUnicodeStringStrStr(__int64 a1, const UNICODE_STRING *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 Length; // r9
  unsigned __int16 v4; // r10
  unsigned __int16 v6; // bx
  int v7; // edi
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_WORD *)a1;
  Length = a2->Length;
  v4 = a2->Length >> 1;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  if ( v2 >= Length )
  {
    v6 = 0;
    String2.Buffer = *(wchar_t **)(a1 + 8);
    String2.MaximumLength = *(_WORD *)(a1 + 2);
    v7 = (v2 >> 1) - v4;
    String2.Length = Length;
    while ( v6 <= v7 )
    {
      if ( RtlEqualUnicodeString(a2, &String2, 1u) )
        return 1;
      ++String2.Buffer;
      String2.MaximumLength -= 2;
      ++v6;
    }
  }
  return 0;
}
