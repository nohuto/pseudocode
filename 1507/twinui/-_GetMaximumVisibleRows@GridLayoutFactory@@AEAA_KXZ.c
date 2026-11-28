/*
 * XREFs of ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800A3064
 * Callers:
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800A31EC (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 * Callees:
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800872E8 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumVisibleRows(GridLayoutFactory *this)
{
  int v1; // eax
  _DWORD *v2; // r9
  int v3; // r11d
  __int64 v4; // rcx
  int v5; // r10d
  int v6; // eax
  _DWORD *v7; // r9
  int v8; // r10d

  v1 = ThumbnailHeight::GetForScreenHeight((GridLayoutFactory *)((char *)this + 72), *((_DWORD *)this + 129));
  v4 = 1LL;
  if ( (v5 + v2[133] - v2[131]) / (unsigned int)(v5 + v2[29] + v2[38] + v2[39] + v2[42] + v2[43] + v1) )
  {
    v6 = ThumbnailHeight::GetForScreenHeight((ThumbnailHeight *)(v2 + 18), v3);
    return (v8 + v7[133] - v7[131]) / (unsigned int)(v8 + v7[29] + v7[38] + v7[39] + v7[42] + v7[43] + v6);
  }
  return v4;
}
