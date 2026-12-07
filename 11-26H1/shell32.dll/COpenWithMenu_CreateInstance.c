/*
 * XREFs of COpenWithMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0COpenWithMenu@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@COpenWithMenu@@EEAAKXZ
 */

__int64 __fastcall COpenWithMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  COpenWithMenu *v7; // rax
  COpenWithMenu *v8; // rax
  COpenWithMenu *v9; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v7 = (COpenWithMenu *)operator new(0x78uLL);
    if ( v7 )
    {
      v8 = COpenWithMenu::COpenWithMenu(v7);
      v9 = v8;
      if ( v8 )
      {
        v5 = QISearch(v8, &stru_1805F8240, a2, a3);
        COpenWithMenu::Release(v9);
      }
    }
  }
  return v5;
}
