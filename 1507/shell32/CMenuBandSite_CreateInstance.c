/*
 * XREFs of CMenuBandSite_CreateInstance @ 0x180533390
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x180532E00 (-Release@CMenuSite@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuBandSite_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x78);
  v7 = v6;
  if ( v6 )
  {
    v6[8] = 0LL;
    *v6 = &CMenuSite::`vftable'{for `IBandSite'};
    v6[1] = &CMenuSite::`vftable'{for `IDeskBarClient'};
    v6[2] = &CMenuSite::`vftable'{for `IOleCommandTarget'};
    v6[3] = &CMenuSite::`vftable'{for `IInputObject'};
    v6[4] = &CMenuSite::`vftable'{for `IInputObjectSite'};
    v6[5] = &CMenuSite::`vftable'{for `IWinEventHandler'};
    v6[6] = &CMenuSite::`vftable'{for `IServiceProvider'};
    v6[7] = &CMenuSite::`vftable'{for `CImpWndProc'};
    *((_DWORD *)v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180632900, a2, a3);
    CMenuSite::Release((CMenuSite *)v7);
  }
  return v5;
}
