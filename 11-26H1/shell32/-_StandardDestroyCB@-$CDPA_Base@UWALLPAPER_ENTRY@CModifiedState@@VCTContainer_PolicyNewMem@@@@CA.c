/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UWALLPAPER_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@CAHPEAUWALLPAPER_ENTRY@CModifiedState@@PEAX@Z @ 0x1801DDEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  operator delete(p, (const struct std::nothrow_t *)0x308);
  return 1LL;
}
