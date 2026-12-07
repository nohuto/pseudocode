/*
 * XREFs of PpmDeepestHardwareIdleState
 * Callers:
 *     PpmInstallNewIdleStates
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall PpmDeepestHardwareIdleState(__int64 a1)
{
  unsigned __int8 v1; // r8
  unsigned int v3; // r11d
  unsigned int i; // r10d
  unsigned __int8 v5; // dl

  v1 = 1;
  if ( a1 )
  {
    v3 = *(_DWORD *)(a1 + 40);
    for ( i = 0; i < v3; v1 = v5 )
    {
      v5 = *(_BYTE *)(a1 + 352LL * i + 1392);
      if ( v5 <= v1 )
      {
        v5 = v1;
      }
      ++i;
    }
  }
  return v1;
}
