/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180032944
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800B5198 (AppXLookupPerMachineValue.c)
 * Callees:
 *     <none>
 */

int __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 **a2)
{
  return Common::StringBuilder::InsertChars(
           (int (***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
           **((_DWORD **)this + 1),
           a2[1],
           *(_DWORD *)a2);
}
