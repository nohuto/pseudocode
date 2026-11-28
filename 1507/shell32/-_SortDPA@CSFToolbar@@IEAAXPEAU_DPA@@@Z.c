/*
 * XREFs of ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805410D0
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053DE30 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18053EF70 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18053F09C (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180540FEC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18054D820 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CSFToolbar::_SortDPA(CSFToolbar *this, struct _DPA *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // edx
  __int64 v6; // rax
  LPARAM lParam; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]

  v2 = *((_QWORD *)this + 26);
  if ( v2 && a2 && *(_DWORD *)a2 )
  {
    LODWORD(lParam) = 0;
    memset_0(v8, 0, 0x30uLL);
    v8[0] = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *((_DWORD *)this + 90);
    LODWORD(lParam) = (v5 >> 11) & 1;
    v6 = v9;
    if ( (v5 & 0x2000000) != 0 )
      v6 = 0x10000000LL;
    v9 = v6;
    g_pfn_DPA_Sort(a2, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
}
