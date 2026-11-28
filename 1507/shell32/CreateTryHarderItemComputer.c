/*
 * XREFs of CreateTryHarderItemComputer @ 0x18022D43C
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EA14 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180225EA8 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  LPITEMIDLIST *v6; // rax
  LPITEMIDLIST *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (LPITEMIDLIST *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[1] = (LPITEMIDLIST)&CObjectWithSite::`vftable';
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 0;
    v6[4] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    *v6 = (LPITEMIDLIST)&CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    v6[1] = (LPITEMIDLIST)&CTryHarderItem::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CTryHarderItemComputer::Init(v7, a1);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPITEMIDLIST *, GUID *, _QWORD *))&(*v7)->mkid.cb)(
             v7,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a3);
    (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*v7)[5].mkid.cb + 1))(v7);
  }
  return (unsigned int)v5;
}
