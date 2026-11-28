/*
 * XREFs of ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007756C
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073BC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C2F10 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18025F3F0 (-CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
           a2);
}
