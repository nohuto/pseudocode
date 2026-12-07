/*
 * XREFs of ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 * Callers:
 *     ?DestroyAllDPIMETRICSFonts@@YAXPEAUtagDPIMETRICS@@@Z
 *     CleanupGDI
 * Callees:
 *     GreDeleteObject
 */

void __fastcall DestroyFont(HFONT *a1)
{
  struct HOBJ__ *v2; // rcx

  v2 = (struct HOBJ__ *)*a1;
  if ( v2 )
  {
    GreDeleteObject(v2);
    *a1 = 0LL;
  }
}
