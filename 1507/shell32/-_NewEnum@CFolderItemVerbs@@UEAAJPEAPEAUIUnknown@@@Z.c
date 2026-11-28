/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18052AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18052AB10 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052F758 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **a2)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 7) = 0;
      *v6 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
      v6[1] = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
      *((_DWORD *)v6 + 6) = 1;
      v6[4] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806325E8, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemVerbs::Release((CEnumFolderItemVerbs *)v7);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 4) )
          return (unsigned int)MakeSafeForScripting(a2);
      }
    }
  }
  return (unsigned int)v5;
}
