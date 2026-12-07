/*
 * XREFs of Xp10ComputeCrc32
 * Callers:
 *     Xp10ComputeAndWriteCrc
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ComputeCrc32(__int64 *a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // edx
  __int64 v3; // r11
  __int64 v4; // r8
  int v5; // r10d
  char v6; // al
  unsigned int v7; // ecx

  v1 = *((_DWORD *)a1 + 3);
  v2 = -1;
  if ( v1 )
  {
    v3 = *a1;
    v4 = 0LL;
    do
    {
      v5 = 8;
      v2 ^= *(unsigned __int8 *)(v3 + v4);
      do
      {
        v6 = v2;
        v7 = v2 >> 1;
        v2 = (v2 >> 1) ^ 0x82F63B78;
        if ( (v6 & 1) == 0 )
        {
          v2 = v7;
        }
        --v5;
      }
      while ( v5 );
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v1 );
  }
  return ~v2;
}
