/*
 * XREFs of ?OnUnHosted@CHostedDesktopThumbnailBehavior@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180455A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupThumbnail@CHostedDesktopThumbnailBehavior@@AEAAXXZ @ 0x180455AC0 (-_CleanupThumbnail@CHostedDesktopThumbnailBehavior@@AEAAXXZ.c)
 */

__int64 __fastcall CHostedDesktopThumbnailBehavior::OnUnHosted(
        CHostedDesktopThumbnailBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  CHostedDesktopThumbnailBehavior::_CleanupThumbnail(this);
  return 0LL;
}
