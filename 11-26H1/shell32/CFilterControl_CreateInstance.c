/*
 * XREFs of CFilterControl_CreateInstance @ 0x18045EEB0
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x180348710 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x18045D560 (-Release@CFilterControl@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 16));
    v7[8] = 1;
    *((_QWORD *)v7 + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
    *(_QWORD *)v7 = &CFilterControl::`vftable'{for `IFilterControl'};
    *v8 = &CFilterControl::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 12) = 0LL;
    *((_QWORD *)v7 + 13) = 0LL;
    *((_QWORD *)v7 + 17) = 0LL;
    v7[42] = 0;
    v5 = QISearch(v7, &stru_1806245E0, a2, a3);
    CFilterControl::Release((CFilterControl *)v7);
  }
  return v5;
}
