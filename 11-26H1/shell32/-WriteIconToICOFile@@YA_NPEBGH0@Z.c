/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587058
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x18052A390 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 * Callees:
 *     CompareStringW_0 @ 0x1802AC6DC (CompareStringW_0.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805863F0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805865B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1805869E0 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180586E00 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 */

bool __fastcall WriteIconToICOFile(LPCWSTR lpSrc, int a2, const unsigned __int16 *a3)
{
  bool v6; // si
  const WCHAR *ExtensionW; // rax
  struct ICONRESOURCE *IconFromICOFile; // rax
  struct ICONRESOURCE *v10; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  if ( a3 && *a3 )
  {
    ExtensionW = PathFindExtensionW(lpSrc);
    if ( ExtensionW && CompareStringW_0(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) == 2 )
      IconFromICOFile = ReadIconFromICOFile(lpSrc);
    else
      IconFromICOFile = ReadIconFromEXEFile(lpSrc, a2);
    v10 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v6 = WriteIconToICOFile(IconFromICOFile, a3);
      FreeIconResource(&v10);
    }
  }
  return v6;
}
