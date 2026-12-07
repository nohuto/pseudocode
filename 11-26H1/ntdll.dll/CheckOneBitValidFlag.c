/*
 * XREFs of CheckOneBitValidFlag
 * Callers:
 *     LdrResGetRCConfig
 * Callees:
 *     <none>
 */

bool __fastcall CheckOneBitValidFlag(int a1, int a2)
{
  int v2; // ecx
  char v3; // al

  if ( (~a2 & a1) != 0 )
  {
    return 0;
  }
  v2 = a2 & a1;
  if ( !v2 )
  {
    return 0;
  }
  if ( (v2 & 1) == 0 )
  {
    do
    {
      v3 = v2;
      v2 >>= 1;
    }
    while ( (v3 & 2) == 0 );
  }
  return v2 <= 1;
}
