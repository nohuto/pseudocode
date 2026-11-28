/*
 * XREFs of ?GetPackageStateByName@CPackageInstallStateStoreEnum@@UEAAJPEBGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x18001EA50
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByName(
        CPackageInstallStateStoreEnum *this,
        const unsigned __int16 *a2,
        enum PACKAGE_INSTALLATION_STATE *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // edi

  *(_DWORD *)a3 = 0;
  v3 = 0;
  v7 = 1;
  if ( *((_DWORD *)this + 6) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 2) + 16LL * v3), -1, a2, -1, 1) != 2 )
    {
      if ( ++v3 >= *((_DWORD *)this + 6) )
        return v7;
    }
    v7 = 0;
    *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)this + 2) + 16LL * v3 + 8);
  }
  return v7;
}
