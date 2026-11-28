/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180005320
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180031890 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, int a2)
{
  int Exists; // ebx

  Exists = CAssocElement::QueryExists();
  if ( Exists < 0 && a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    return 0;
  return (unsigned int)Exists;
}
