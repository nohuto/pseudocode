/*
 * XREFs of ?_IsSummaryStartViewLogo@CLogoElement@@AEBA_NXZ @ 0x18035FBF4
 * Callers:
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLogoElement::_IsSummaryStartViewLogo(CLogoElement *this)
{
  int v1; // eax
  char v2; // cl

  if ( !*((_DWORD *)this + 54) )
    return 0;
  v1 = *((_DWORD *)this + 53);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 )
    return 0;
  return v2;
}
