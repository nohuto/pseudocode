/*
 * XREFs of HvpDetermineResultingLoggingState
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpDetermineResultingLoggingState(unsigned int *a1)
{
  unsigned int v1; // r10d
  __int64 v3; // r9
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  __int64 v6; // r8
  int v7; // r9d
  unsigned int v8; // ecx
  __int64 result; // rax

  v1 = a1[15];
  a1[16] = 0;
  if ( v1 )
  {
    v3 = 0LL;
    v4 = 0;
    do
    {
      v5 = a1[6 * a1[v3 + 13] + 6];
      if ( v5 > v4 )
      {
        a1[16] = v5;
        v4 = v5;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v1 );
  }
  v6 = 3LL * a1[v1 + 12];
  a1[17] = a1[6 * a1[13] + 3];
  v7 = a1[2 * v6 + 4] + 1;
  a1[20] = v7;
  v8 = a1[2 * v6 + 2];
  if ( (a1[2 * v6 + 1] & 2) != 0 )
  {
    if ( v8 == 1 )
    {
      a1[22] |= 1u;
      a1[18] = 1;
    }
    else
    {
      a1[18] = 5 - (v8 != 4);
    }
    result = 0LL;
    a1[19] = v7;
  }
  else
  {
    a1[18] = v8;
    a1[19] = a1[2 * v6 + 3];
    result = a1[2 * v6 + 5];
  }
  a1[21] = result;
  return result;
}
