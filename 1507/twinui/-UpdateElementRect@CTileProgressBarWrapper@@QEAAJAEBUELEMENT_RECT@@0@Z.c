/*
 * XREFs of ?UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z @ 0x18036AF74
 * Callers:
 *     ?OnHosted@CTileBrandingElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180355CB0 (-OnHosted@CTileBrandingElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180359460 (-OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

__int64 __fastcall CTileProgressBarWrapper::UpdateElementRect(
        struct DirectUI::Element **this,
        const struct ELEMENT_RECT *a2,
        const struct ELEMENT_RECT *a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  const struct ELEMENT_RECT *v8; // rdx

  v3 = 0;
  if ( *this )
  {
    v7 = IsHighContrast();
    v8 = a3;
    if ( !v7 )
      v8 = a2;
    return (unsigned int)SetElementRect(*this, v8);
  }
  return v3;
}
