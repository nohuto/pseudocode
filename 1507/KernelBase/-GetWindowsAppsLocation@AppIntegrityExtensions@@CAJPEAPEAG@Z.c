/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800409E0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002CC80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x18003FDA0 (GetPackageVolumeSisPath.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(BYTE **a1)
{
  unsigned int v1; // edi
  BYTE *v3; // rbx
  int PackageVolumeSisPath; // eax
  __int64 v5; // rax
  BYTE *v6; // rsi
  bool v7; // cc
  DWORD v9; // [rsp+48h] [rbp+10h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v9 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1u, &v9, 0LL);
  if ( !PackageVolumeSisPath )
  {
    PackageVolumeSisPath = -2147418113;
LABEL_14:
    v1 = PackageVolumeSisPath;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    v7 = PackageVolumeSisPath <= 0;
LABEL_11:
    if ( !v7 )
      PackageVolumeSisPath = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_14;
  }
  v5 = 2LL * v9;
  v10 = 0LL;
  if ( !is_mul_ok(v9, 2uLL) )
    v5 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v5, &v10);
  v6 = (BYTE *)v10;
  if ( !v10 )
  {
    PackageVolumeSisPath = -2147024882;
    goto LABEL_14;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = v6;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1u, &v9, v6);
  v7 = PackageVolumeSisPath <= 0;
  if ( PackageVolumeSisPath )
    goto LABEL_11;
  v3 = 0LL;
  *a1 = v6;
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}
