/*
 * XREFs of CEnumExplorerCommandOnMenu_CreateInstance @ 0x18034CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x18034A684 (--0CFolderMenu@@QEAA@XZ.c)
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x18034B1C0 (-Release@CFolderMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumExplorerCommandOnMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderMenu *v6; // rax
  CFolderMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderMenu *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v6 )
    v7 = CFolderMenu::CFolderMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18062F2C0, a2, a3);
    CFolderMenu::Release(v7);
  }
  return v5;
}
