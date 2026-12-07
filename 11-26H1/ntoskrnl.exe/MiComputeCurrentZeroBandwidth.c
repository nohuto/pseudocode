/*
 * XREFs of MiComputeCurrentZeroBandwidth
 * Callers:
 *     MiFindOptimalEngineToAddThread
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiComputeCurrentZeroBandwidth(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r11
  int v3; // r8d
  __int64 v4; // r9

  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  do
  {
    LODWORD(a2[7 * v4 + 6]) = 5;
    if ( *(_DWORD *)(*a2 + 504 * v4 + 240) )
    {
      v2 = 168 * v4 + a1 + 128;
      a2[(v3 != 0) + 23] += *(_QWORD *)(168 * v4 + a1 + 144) * *(unsigned int *)(*a2 + 504 * v4 + 244);
      if ( *(_BYTE *)(168 * v4 + a1 + 135) == 3 )
      {
        *((_BYTE *)a2 + (v3 != 0) + 176) = 1;
      }
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 3 );
  return v2 != 0;
}
