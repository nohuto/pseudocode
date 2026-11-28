/*
 * XREFs of ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180531330
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180530C80 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18053142C (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::_NewEnum(CFolderItems *this, struct IUnknown **a2)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = CFolderItems::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 0;
      *v6 = &CEnumFolderItems::`vftable';
      *((_DWORD *)v6 + 2) = 1;
      v6[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 18);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180632720, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItems::Release((CEnumFolderItems *)v7);
    }
  }
  return (unsigned int)v5;
}
