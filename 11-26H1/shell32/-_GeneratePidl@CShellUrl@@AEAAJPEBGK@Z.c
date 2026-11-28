/*
 * XREFs of ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x18046B81C
 * Callers:
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046A5C0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C73C (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C8F0 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellUrl::_GeneratePidl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  LPITEMIDLIST *v3; // rdi
  ITEMIDLIST *v5; // rcx
  HRESULT result; // eax

  v3 = (LPITEMIDLIST *)((char *)this + 48);
  v5 = (ITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    if ( !a2 )
      return 0;
    ILFree(v5);
    *v3 = 0LL;
  }
  if ( (unsigned int)(a3 - 1) < 2 )
    result = SHParseDisplayName(a2, 0LL, v3, 0, 0LL);
  else
    result = -2147024809;
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
