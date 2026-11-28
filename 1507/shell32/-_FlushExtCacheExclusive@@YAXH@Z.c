/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z @ 0x1800A82F4
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x1800A8248 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall _FlushExtCacheExclusive(__int64 a1, __int64 a2)
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache);
    g_pExtCache = 0LL;
  }
}
