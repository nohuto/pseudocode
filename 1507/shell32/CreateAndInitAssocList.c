/*
 * XREFs of CreateAndInitAssocList @ 0x1802170C0
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804106C0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180030700 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@K@Z @ 0x1800308F8 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateAndInitAssocList(struct ASSOCIATIONELEMENT *a1, unsigned int a2, void **ppv)
{
  CAssocList *v6; // rax
  CAssocList *v7; // rbx
  HRESULT v8; // edi
  unsigned int v9; // edx

  *ppv = 0LL;
  v6 = (CAssocList *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *(_QWORD *)v6 = &CAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v6 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CAssocList::SetElements(v7, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &`CAssocList::QueryInterface'::`2'::qit, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, ppv);
    CAssocList::Release(v7, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
