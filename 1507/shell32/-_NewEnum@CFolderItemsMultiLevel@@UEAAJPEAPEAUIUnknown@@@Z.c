/*
 * XREFs of ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18052C420
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x18052C150 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x18052C4D8 (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_NewEnum(CFolderItemsMultiLevel *this, struct IUnknown **a2)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = CFolderItemsMultiLevel::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 0;
      *v6 = &CEnumFolderItemsMultiLevel::`vftable';
      *((_DWORD *)v6 + 2) = 1;
      v6[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180632720, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v7);
    }
  }
  return (unsigned int)v5;
}
