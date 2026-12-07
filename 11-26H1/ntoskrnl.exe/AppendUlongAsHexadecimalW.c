/*
 * XREFs of AppendUlongAsHexadecimalW
 * Callers:
 *     CarInitializeTelemetryData
 * Callees:
 *     <none>
 */

void __fastcall AppendUlongAsHexadecimalW(__int64 a1, int a2)
{
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // rax
  __int16 v6; // cx
  _DWORD v7[8]; // [rsp+0h] [rbp-20h]

  if ( a1 )
  {
    v3 = -268435456;
    v4 = 0LL;
    do
    {
      v7[0] = 3211312;
      v7[1] = 3342386;
      v7[2] = 3473460;
      v5 = (a2 & v3) >> (4 * (7 - v4));
      v7[3] = 3604534;
      v7[4] = 3735608;
      v7[5] = 4325441;
      v7[6] = 4456515;
      v7[7] = 4587589;
      if ( (unsigned int)v5 > 0xF )
      {
        v6 = 63;
      }
      else
      {
        v6 = *((_WORD *)v7 + v5);
      }
      *(_WORD *)(a1 + 2 * v4) = v6;
      v4 = (unsigned int)(v4 + 1);
      v3 >>= 4;
    }
    while ( (int)v4 < 8 );
  }
}
