/*
 * XREFs of crc_word
 * Callers:
 *     crc32_z
 * Callees:
 *     <none>
 */

__int64 __fastcall crc_word(unsigned int a1)
{
  int v1; // edx

  v1 = 4;
  do
  {
    a1 = dword_14001B1A0[(unsigned __int8)a1] ^ (a1 >> 8);
    --v1;
  }
  while ( v1 );
  return a1;
}
