/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18009B094
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18009B058 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E4FB0 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 105) )
  {
    *((_DWORD *)this + 105) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 55),
           &IID_IFileDialogPrivate,
           &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 105) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvOut);
  }
  return *((_DWORD *)this + 105) == 1;
}
