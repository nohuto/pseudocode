/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetOSMaxVersionTested @ 0x1800304D0 (AppXGetOSMaxVersionTested.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x1800314D0 (AppXGetPackageSid.c)
 *     AppXGetApplicationData @ 0x1800B4E30 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800B4FC0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800B5040 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800B52E0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

void __fastcall Common::AutoPtrDeallocate<AppXMiniRepository>(PVOID *P)
{
  PVOID v2; // rcx
  HKEY v3; // rcx

  if ( P )
  {
    Common::GlobalHeap::Free(P[1]);
    v2 = P[3];
    P[1] = 0LL;
    Common::GlobalHeap::Free(v2);
    v3 = (HKEY)*P;
    P[3] = 0LL;
    *((_DWORD *)P + 4) = 0;
    if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v3);
    Common::GlobalHeap::Free(P);
  }
}
