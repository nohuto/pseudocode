/*
 * XREFs of AuthzBasepCompareUnicodeStringCaseSensitive
 * Callers:
 *     AuthzBasepCompareUnicodeStringOperands
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepCompareUnicodeStringCaseSensitive(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // r10d
  unsigned __int16 *v3; // r9
  int v4; // edx
  unsigned __int16 *v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // r11
  int v8; // eax
  int v9; // ecx

  v2 = *a2;
  v3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  v4 = *a1;
  v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v6 = v4;
  if ( (unsigned __int16)v4 >= (unsigned __int16)v2 )
  {
    v6 = v2;
  }
  v7 = (unsigned __int16 *)((char *)v5 + v6);
  while ( v5 < v7 )
  {
    v8 = *v5;
    v9 = *v3;
    if ( (_WORD)v8 != (_WORD)v9 )
    {
      return (unsigned int)(v8 - v9);
    }
    ++v5;
    ++v3;
  }
  return (unsigned int)(v4 - v2);
}
