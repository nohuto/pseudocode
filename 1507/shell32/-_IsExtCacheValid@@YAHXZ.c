/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x18007C3A0
 * Callers:
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18007C2EC (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x1800A8248 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // edi
  unsigned int v1; // ebx

  v0 = 0;
  if ( g_pExtCache )
  {
    v1 = g_cTicksExtCount;
    if ( GetTickCount() - v1 <= 0x5265C00 )
      LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  }
  return v0;
}
