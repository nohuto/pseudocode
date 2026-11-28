/*
 * XREFs of ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18009B250
 * Callers:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18009A9FC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_MaybeGetAppLocations(IUnknown **this)
{
  unsigned int v1; // esi
  void **v2; // rbp
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void **)(this + 67);
  if ( !this[67] )
  {
    ppvOut = 0LL;
    v1 = -2147467259;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(this[55], &IID_IFileDialogPrivate, &GUID_d56a2092_7dbf_4144_a110_c2963a709832, &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v1 = SHCreateItemFromParsingName(
             L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
  }
  return v1;
}
