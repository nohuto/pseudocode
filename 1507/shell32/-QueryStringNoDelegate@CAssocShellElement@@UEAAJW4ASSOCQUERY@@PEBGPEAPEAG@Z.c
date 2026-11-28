/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004C90
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004680 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180216240 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800318D0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2, __int64 a3, LPWSTR *a4)
{
  int String; // r8d
  const WCHAR *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rcx

  String = CAssocElement::QueryString(a1 + 8);
  if ( String < 0 && a2 == 33619996 && (unsigned int)IsFileExtension(*(const unsigned __int16 **)(a1 + 40)) )
  {
    if ( !StrCmpICW(v9, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 40), L".html"), v11 = L"file:", !v10) )
      v11 = L"file:http:https:";
    return (unsigned int)SHStrDupW(v11, a4);
  }
  return (unsigned int)String;
}
