/*
 * XREFs of IsExcludedExtension @ 0x140059280
 * Callers:
 *     EdppIsExcludedName @ 0x140119D8C (EdppIsExcludedName.c)
 * Callees:
 *     <none>
 */

char __fastcall IsExcludedExtension(WCHAR *a1, __int16 a2)
{
  int v2; // edi
  int v3; // ebx
  __int64 v4; // rsi
  LONG v5; // ecx
  int v6; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *(&String2.MaximumLength + 2) = 0;
  String2.Length = 2 * a2;
  v3 = dword_140098018 - 1;
  *(_DWORD *)&String2.MaximumLength = (unsigned __int16)(2 * a2);
  String2.Buffer = a1;
  while ( v3 >= v2 )
  {
    v4 = (v3 + v2) / 2;
    v5 = RtlCompareUnicodeString((PCUNICODE_STRING)(qword_140098010 + 16 * v4), &String2, 1u);
    if ( !v5 )
      return 1;
    v6 = v4 + 1;
    if ( v5 >= 0 )
      v6 = v2;
    v2 = v6;
    if ( v5 >= 0 )
      v3 = v4 - 1;
  }
  return 0;
}
