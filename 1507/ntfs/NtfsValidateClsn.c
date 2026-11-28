/*
 * XREFs of NtfsValidateClsn @ 0x1C010E504
 * Callers:
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C010E478 (NtfsValidateCorruptLogHeaderClsns.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsValidateClsn(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  char result; // al
  int v9; // ecx
  unsigned __int64 v10; // r10

  v6 = a2 * (((a3 + 1) >> 1) + 1);
  v7 = a5 - a2 * (a3 >> 1);
  result = 0;
  if ( a4 )
  {
    v9 = 4;
    if ( a4 != 2 )
      v9 = 0;
  }
  else
  {
    v9 = 0;
  }
  v10 = a1 & 0xFFFFFFFFFFFFLL;
  if ( v10 >= v6 && v7 > v10 + (unsigned int)(v9 + 40) )
    return 1;
  return result;
}
