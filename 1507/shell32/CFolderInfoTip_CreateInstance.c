/*
 * XREFs of CFolderInfoTip_CreateInstance @ 0x18037C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18037BB90 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderInfoTip_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x158);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
    v6[1] = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
    v6[2] = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
    v6[3] = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
    v6[4] = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
    v6[42] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18062F700, a2, a3);
    CFolderInfoTip::Release((CFolderInfoTip *)v7);
  }
  return v5;
}
