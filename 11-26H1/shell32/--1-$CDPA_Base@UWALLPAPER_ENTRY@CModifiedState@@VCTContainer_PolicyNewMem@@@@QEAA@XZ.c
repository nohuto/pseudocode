/*
 * XREFs of ??1?$CDPA_Base@UWALLPAPER_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1805055B8
 * Callers:
 *     ??1?$CDPANewMem@UWALLPAPER_ENTRY@CModifiedState@@@@QEAA@XZ @ 0x180505568 (--1-$CDPANewMem@UWALLPAPER_ENTRY@CModifiedState@@@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::~CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
