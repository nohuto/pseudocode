/*
 * XREFs of ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::Initialize(CDesktopThumbnailCVIVisual *this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = CSpriteVisual::Initialize(this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x264u, 0LL);
  }
  return v2;
}
