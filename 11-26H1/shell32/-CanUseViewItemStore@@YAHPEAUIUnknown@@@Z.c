/*
 * XREFs of ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800FDBE8
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800FDA24 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanUseViewItemStore(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( (int)IUnknown_QueryCurrentView(a1, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &ppvOut) >= 0 )
  {
    v4 = 0;
    LOBYTE(v1) = (*(unsigned int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v4) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
