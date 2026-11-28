/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988
 * Callers:
 *     CompareItems @ 0x180046F30 (CompareItems.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800CC930 (-Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800CFD54 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9B10 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIDList@CFSInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA010 (-GetIDList@CFSInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetIDListFromObjectWorker(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // esi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int Interface; // eax
  __int64 (__fastcall *v7)(CFSInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // rdi
  int IDList; // eax
  CFSInterruptSource *v9; // rdi
  CFSInterruptSource *v11; // [rsp+20h] [rbp-38h] BYREF
  CFSInterruptSource *v12; // [rsp+28h] [rbp-30h] BYREF
  CFSInterruptSource *v13; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  QueryInterface = a1->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CFSInterruptSource::QueryInterface )
    Interface = CFSInterruptSource::QueryInterface(
                  (CFSInterruptSource *)a1,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  (void **)&v11);
  else
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFSInterruptSource **))QueryInterface)(
                  a1,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  &v11);
  if ( Interface < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFSInterruptSource **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v12) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(CFSInterruptSource *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v12 + 40LL))(
             v12,
             a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v9 = v12;
      goto LABEL_8;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFSInterruptSource **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v13) < 0 )
      return (unsigned int)v4;
    IDList = DataObj_GetIDList(v13, 14LL, a2);
    v9 = v13;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(CFSInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v11 + 40LL);
    if ( v7 == CFSInterruptSource::GetIDList )
      IDList = CFSInterruptSource::GetIDList(v11, a2);
    else
      IDList = v7(v11, a2);
    v9 = v11;
  }
  v4 = IDList;
LABEL_8:
  (*(void (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
