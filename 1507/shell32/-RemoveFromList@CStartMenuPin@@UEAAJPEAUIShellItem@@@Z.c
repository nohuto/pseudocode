/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18039A030
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x1800F7910 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18039A31C (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039A3C0 (-_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039A414 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1804641A4 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x180464804 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  HRESULT v4; // esi
  CStartMenuPin *v5; // rcx
  CPinnedList *v6; // rcx
  struct IPinnedList *v7; // rcx
  CStartMenuPin *v8; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE dwItem1[10]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v16; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v17[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( CoCreateInstance(
         &CLSID_StartMenuCacheAndAppResolver,
         0LL,
         1u,
         &GUID_de25675a_72de_44b4_9373_05170450c140,
         (LPVOID *)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, IUnknown *, LPVOID *))(**(_QWORD **)SecuritySet + 24LL))(
           *(_QWORD *)SecuritySet,
           a2,
           &pv) >= 0 )
    {
      if ( CoCreateInstance(
             &CLSID_DestinationList,
             0LL,
             1u,
             &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
             (LPVOID *)dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)dwItem1 + 80LL))(*(_QWORD *)dwItem1, pv);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwItem1 + 16LL))(*(_QWORD *)dwItem1);
      }
      if ( CoCreateInstance(
             &CLSID_AutomaticDestinationList,
             0LL,
             1u,
             &GUID_bc10dce3_62f2_4bc6_af37_db46ed7873c4,
             (LPVOID *)ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**(_QWORD **)ppv + 24LL))(
               *(_QWORD *)ppv,
               pv,
               0LL,
               0LL) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)ppv + 104LL))(*(_QWORD *)ppv, 1LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = CStartMenuPin::_RemoveFromStartMenuList(
           (CStartMenuPin *)((char *)this - 88),
           (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    if ( v4 >= 0 )
      v4 = CStartMenuPin::_RemoveFromTaskbarList(v5, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         v13) >= 0 )
  {
    if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(*(struct IShellLinkW **)v13, 0LL, (char *)v17, 0x104u) )
    {
      if ( this == (CStartMenuPin *)88 )
        v7 = 0LL;
      else
        v7 = (CStartMenuPin *)((char *)this - 72);
      v4 = CPinnedList::s_RemoveDarwinShortcut(v7, v17);
      if ( v4 == -2147023728 )
        v4 = 1;
      if ( v4 >= 0 )
        v4 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v8, v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v6) >= 0 )
  {
    v16 = 0;
    *(_QWORD *)&dwItem1[2] = 14LL;
    strcpy(dwItem1, "\n");
    SHChangeNotify(0x4000000, 0x3000u, dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
