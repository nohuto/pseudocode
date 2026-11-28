/*
 * XREFs of ?ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180006250
 * Callers:
 *     ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18002F6B0 (-Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0 (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::ExtractIconW(
        CThumbnailAndIconExtractorImmersive *this,
        const struct CPropertyStoreHelper *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        HICON *a5,
        HICON *a6,
        unsigned int a7,
        unsigned int a8)
{
  int Icon; // esi

  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  Icon = 0;
  if ( !a5 || (Icon = CThumbnailAndIconExtractorImmersive::_LoadIcon(this, a2, a3, a7, a5), Icon >= 0) )
  {
    if ( a6 )
    {
      Icon = CThumbnailAndIconExtractorImmersive::_LoadIcon(this, a2, a3, a8, a6);
      if ( Icon < 0 )
      {
        if ( a5 )
        {
          DestroyIcon(*a5);
          *a5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Icon;
}
