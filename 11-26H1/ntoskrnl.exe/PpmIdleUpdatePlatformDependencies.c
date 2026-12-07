/*
 * XREFs of PpmIdleUpdatePlatformDependencies
 * Callers:
 *     PpmInstallPlatformIdleStates
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmIdleUpdatePlatformDependencies(__int64 a1)
{
  __int64 result; // rax
  bool v2; // r11
  __int64 i; // r8
  __int64 v4; // r10

  result = HvlpFlags >> 1;
  if ( (HvlpFlags & 2) != 0 )
  {
    result = (unsigned int)HvlEnlightenments;
    if ( (HvlEnlightenments & 0x10000000) != 0 || (HvlEnlightenments & 0x400) == 0 )
    {
      return result;
    }
  }
  else if ( !HvlHypervisorConnected )
  {
    return result;
  }
  v2 = (HvlEnlightenments & 0x200) != 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
  {
    v4 = 0LL;
    for ( *(_BYTE *)(a1 + 48 * i + 53) = v2; (unsigned int)v4 < *(_DWORD *)(a1 + 48 * i + 64); v4 = (unsigned int)(v4 + 1) )
    {
      result = *(_QWORD *)(a1 + 48 * i + 88);
      *(_BYTE *)(result + 8 * v4 + 4) = v2;
    }
  }
  return result;
}
