/*
 * XREFs of ?HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1802A1608
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805BFE90 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z @ 0x1805BF7E4 (-IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z.c)
 */

char __fastcall CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v2; // rcx
  char v3; // di
  bool v4; // si
  int v5; // eax
  int v6; // eax
  bool v7; // zf

  v3 = 1;
  v4 = CDefaultAssociationsProfileHandler::IsKeyMissing(
         this,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts")
    || CDefaultAssociationsProfileHandler::IsKeyMissing(
         v2,
         L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations");
  if ( !*((_BYTE *)this + 16) )
  {
    v5 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
           L"Dummy",
           0);
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v5;
    *((_BYTE *)this + 17) = v5 == 1021;
    v6 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations",
           L"Dummy",
           0);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    v7 = *((_BYTE *)this + 17) == 0;
    *((_BYTE *)this + 18) = v6 == 1021;
    if ( v7 )
      SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts", L"Dummy");
    if ( !*((_BYTE *)this + 18) )
      SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations", L"Dummy");
    *((_BYTE *)this + 16) = 1;
  }
  if ( !v4 && !*((_BYTE *)this + 17) && !*((_BYTE *)this + 18) )
    return 0;
  return v3;
}
