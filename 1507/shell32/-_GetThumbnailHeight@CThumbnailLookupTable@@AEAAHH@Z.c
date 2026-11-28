/*
 * XREFs of ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180269B1C
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180269470 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802697D8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CThumbnailLookupTable::_GetThumbnailHeight(CThumbnailLookupTable *this, int a2)
{
  int result; // eax

  result = a2;
  if ( (*((_DWORD *)this + 6) & 0x404) != 0 )
    return MulDiv(a2, 13, 19);
  return result;
}
