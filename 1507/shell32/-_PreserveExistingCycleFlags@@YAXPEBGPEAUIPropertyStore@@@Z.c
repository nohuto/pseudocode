/*
 * XREFs of ?_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z @ 0x1805948DC
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18002597C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateShellItem@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x180593828 (-CreateShellItem@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 */

void __fastcall _PreserveExistingCycleFlags(const unsigned __int16 *a1, struct IPropertyStore *a2)
{
  int v4; // ebx
  _QWORD v5[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v6; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  ULONG v9; // [rsp+90h] [rbp+20h] BYREF
  struct IShellItem2 *ppv; // [rsp+98h] [rbp+28h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  if ( (int)CreateShellItem(a1, &ppv) >= 0 )
  {
    v5[0] = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
    if ( ((int (__fastcall *)(struct IShellItem2 *, __int128 *, PROPVARIANT *))ppv->lpVtbl->GetProperty)(
           ppv,
           &PKEY_Tile_Flags,
           &pvar) >= 0 )
    {
      v4 = pvar.iVal & 0xE002;
      PropVariantClear(&pvar);
      v7 = 14;
      v6 = PKEY_Tile_Flags;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64)v5, &v6, &v9) >= 0 )
      {
        LOWORD(v6) = 19;
        DWORD2(v6) = v4 | v9 & 0xFFFF1FFD;
        (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *))(*(_QWORD *)v5[0] + 48LL))(v5[0], &PKEY_Tile_Flags, &v6);
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v5);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
}
