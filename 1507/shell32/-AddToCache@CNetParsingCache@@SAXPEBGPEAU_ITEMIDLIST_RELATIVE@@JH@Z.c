/*
 * XREFs of ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180301A08
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180307214 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180303F6C (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 */

void __fastcall CNetParsingCache::AddToCache(
        const unsigned __int16 *a1,
        struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        int a4)
{
  CNetParsingCache *v8; // rcx
  _DWORD *v9; // rax

  AcquireSRWLockExclusive(&g_srwParsingCacheLock);
  if ( g_npc )
    goto LABEL_5;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v9 )
  {
    v9[2] = 0;
    v9[3] = 0;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_QWORD *)v9 = 0LL;
    v9[6] = 0;
    v9[7] = 0;
    v9[8] = 0;
  }
  g_npc = (CByteHashTable *)v9;
  if ( v9 )
LABEL_5:
    CNetParsingCache::_AddToCache(v8, a1, a2, a3, a4);
  ReleaseSRWLockExclusive(&g_srwParsingCacheLock);
}
