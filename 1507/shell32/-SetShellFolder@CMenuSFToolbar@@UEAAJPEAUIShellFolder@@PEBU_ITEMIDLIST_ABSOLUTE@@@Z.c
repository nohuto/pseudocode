/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054B9D0
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180549B60 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053D970 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // r14
  unsigned int v6; // r15d
  _DWORD *v7; // rax
  _DWORD *v8; // rsi
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF

  v5 = (__int64 *)((char *)this + 512);
  v6 = CSFToolbar::SetShellFolder(this, a2, a3);
  SafeRelease<IUpdatableItemSet>(v5);
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 512);
  if ( *v5 )
  {
    if ( (*((_DWORD *)this + 104) & 0x200) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)*v5 + 128LL))(*v5, 0LL, &v10) >= 0 )
    {
      v7 = DirectUI::HAllocAndZero((DirectUI *)0x38);
      v8 = v7;
      if ( v7 )
      {
        *v7 = 56;
        v7[1] = 16;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v10, v7) >= 0 )
          *((_DWORD *)this + 133) = v8[12];
        CZeroInitNew::operator delete(v8);
      }
    }
  }
  return v6;
}
