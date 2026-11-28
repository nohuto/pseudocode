/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18009ACA0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHSetTemporaryPropertyForItem @ 0x180046110 (SHSetTemporaryPropertyForItem.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18009B058 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18009B9FC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B7F90 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800BDE14 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // r15
  HRESULT Instance; // esi
  IShellItem *v4; // rcx
  bool v5; // bl
  bool v6; // bl
  IShellItem *v8; // rcx
  bool v9; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  struct IStream *v12; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)((char *)this + 488);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 61);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
    if ( (int)OpenExpandedState(0, &v12) < 0 )
      goto LABEL_3;
    psi = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, &psi);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IShellItem *, struct IStream *))psi->lpVtbl->GetDisplayName)(psi, v12);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&psi);
    if ( Instance < 0 )
    {
LABEL_3:
      Instance = 0;
      if ( CProperTreeHost::EnsureHomeAndDestList(this) >= 0 )
      {
        v4 = (IShellItem *)*((_QWORD *)this + 64);
        propvar.vt = 11;
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(v4, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 64));
      }
      if ( (int)CProperTreeHost::_EnsureLibraries(this) >= 0 )
      {
        v8 = (IShellItem *)*((_QWORD *)this + 62);
        propvar.vt = 11;
        propvar.iVal = -1;
        v9 = SHSetTemporaryPropertyForItem(v8, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v9 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 62));
      }
      psi = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
      if ( SHGetKnownFolderItem(
             &FOLDERID_HomeGroup,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&psi);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)Instance;
}
