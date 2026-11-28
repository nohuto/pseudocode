/*
 * XREFs of NtfsValidateClsn @ 0x140244A14
 * Callers:
 *     NtfsValidateCorruptLogHeaderClsns @ 0x14024492C (NtfsValidateCorruptLogHeaderClsns.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateClsn(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // rax

  v5 = a2 * (((a3 + 1) >> 1) + 1);
  v6 = a5 - a2 * (a3 >> 1);
  if ( a4 )
  {
    v7 = 44LL;
    if ( a4 != 2 )
      v7 = 40LL;
  }
  else
  {
    v7 = 40LL;
  }
  return (a1 & 0xFFFFFFFFFFFFuLL) >= v5 && v6 > (a1 & 0xFFFFFFFFFFFFuLL) + v7;
}
