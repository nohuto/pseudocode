/*
 * XREFs of adapt
 * Callers:
 *     punycode_decode
 *     punycode_encode
 * Callees:
 *     <none>
 */

__int64 __fastcall adapt(int a1, int a2, char a3)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // r9d

  if ( a3 )
  {
    v3 = a1 / 700;
  }
  else
  {
    v3 = a1 / 2;
  }
  v4 = v3 / a2 + v3;
  v5 = 0;
  while ( v4 > 455 )
  {
    v4 /= 0x23u;
    v5 += 36;
  }
  return (unsigned int)(v5 + 36 * v4 / (v4 + 38));
}
