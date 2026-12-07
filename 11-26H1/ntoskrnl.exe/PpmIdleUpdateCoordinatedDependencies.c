/*
 * XREFs of PpmIdleUpdateCoordinatedDependencies
 * Callers:
 *     PpmInstallCoordinatedIdleStates
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmIdleUpdateCoordinatedDependencies(_DWORD *a1)
{
  bool v3; // r11
  __int64 i; // rcx
  __int64 v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax

  if ( (HvlpFlags & 2) != 0 )
  {
    if ( (HvlEnlightenments & 0x10000000) != 0 || (HvlEnlightenments & 0x400) == 0 )
    {
      return 0LL;
    }
  }
  else if ( !HvlHypervisorConnected )
  {
    return 0LL;
  }
  v3 = (HvlEnlightenments & 0x200) != 0;
  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    v5 = 80 * i;
    if ( !LOBYTE(a1[80 * i + 88]) )
    {
      return 3221225659LL;
    }
    v6 = 0;
    while ( v6 < a1[v5 + 87] )
    {
      v7 = *(_QWORD *)&a1[v5 + 90];
      v8 = 2LL * v6;
      if ( *(_DWORD *)(v7 + 16LL * v6) == -1 || !*(_DWORD *)(v7 + 16LL * v6 + 4) )
      {
        return 3221225659LL;
      }
      *(_DWORD *)(v7 + 16LL * v6++ + 4) = 1;
      v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
      *(_BYTE *)v9 = v3;
      *(_WORD *)(v9 + 1) = 257;
      *(_BYTE *)(v9 + 3) = 1;
    }
  }
  return 0LL;
}
