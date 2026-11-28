/*
 * XREFs of ?GetPackageStateByName@CPackageInstallStateStoreEnum@@UEAAJPEBGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x18038FCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByName(
        CPackageInstallStateStoreEnum *this,
        const unsigned __int16 *a2,
        enum PACKAGE_INSTALLATION_STATE *a3)
{
  unsigned int v6; // ebx
  unsigned int i; // edi

  *(_DWORD *)a3 = 0;
  v6 = 1;
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 2) + 16LL * i), -1, a2, -1, 1) == 2 )
    {
      v6 = 0;
      *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)this + 2) + 16LL * i + 8);
      return v6;
    }
  }
  return v6;
}
