/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEBGH0@Z
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z
 * Callees:
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z
 *     CompareStringW_0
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
    {
      IconFromICOFile = ReadIconFromICOFile(lpSrc);
    }
    else
    {
      IconFromICOFile = ReadIconFromEXEFile(lpSrc, a2);
    }
    v10 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v6 = WriteIconToICOFile(IconFromICOFile, a3);
      FreeIconResource(&v10);
    }
  }
  return v6;
}
