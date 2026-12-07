/*
 * XREFs of ?DestroyAllDPIMETRICSFonts@@YAXPEAUtagDPIMETRICS@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 */

void __fastcall DestroyAllDPIMETRICSFonts(HFONT *a1)
{
  DestroyFont(a1 + 5);
  DestroyFont(a1 + 1);
  DestroyFont(a1 + 7);
  DestroyFont(a1 + 8);
  DestroyFont(a1 + 9);
}
