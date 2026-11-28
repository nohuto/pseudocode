/*
 * XREFs of ??$As@UIShellFolder2@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellFolder2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180171EB4
 * Callers:
 *     ?GetDetailsEx@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171DD0 (-GetDetailsEx@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDefaultColumnState@CNetFolderUI@@UEAAJIPEAK@Z @ 0x1804A0C00 (-GetDefaultColumnState@CNetFolderUI@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804A0CB0 (-GetDetailsOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CNetFolderUI@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804A11A0 (-MapColumnToSCID@CNetFolderUI@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a2);
}
