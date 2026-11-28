/*
 * XREFs of ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18012BB1C
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180099DEC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHGetTargetItem @ 0x18004B7CC (SHGetTargetItem.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CProperTreeHost::_AreItemsEquivalent(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int a4)
{
  int v7; // eax
  bool v8; // si
  struct _ITEMIDLIST_ABSOLUTE *v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v12[4]; // [rsp+2Ch] [rbp-2Ch] BYREF

  v7 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->Compare)(
         a2,
         a3,
         0x10000000LL,
         v11);
  v8 = v7 == 0;
  if ( a4
    && v7
    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a3->lpVtbl->GetAttributes)(
          a3,
          0x10000LL,
          v12) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
    if ( (int)SHGetTargetItem((_anonymous_namespace_ *)a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
      v8 = ((unsigned int (__fastcall *)(struct IShellItem *, struct _ITEMIDLIST_ABSOLUTE *, __int64, _BYTE *))a2->lpVtbl->Compare)(
             a2,
             v10,
             0x10000000LL,
             v11) == 0;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  }
  return v8;
}
