/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UWALLPAPER_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@CAHPEAUWALLPAPER_ENTRY@CModifiedState@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  operator delete(p, (const struct std::nothrow_t *)0x308);
  return 1LL;
}
