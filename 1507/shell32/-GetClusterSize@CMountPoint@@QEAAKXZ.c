/*
 * XREFs of ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x18024E84C
 * Callers:
 *     PathGetClusterSize @ 0x18024F684 (PathGetClusterSize.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::GetClusterSize(CMountPoint *this)
{
  unsigned int v1; // esi
  const WCHAR *v2; // rax
  DWORD BytesPerSector; // [rsp+30h] [rbp-28h] BYREF
  DWORD SectorsPerCluster; // [rsp+34h] [rbp-24h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+38h] [rbp-20h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 512;
  v2 = (const WCHAR *)(*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 544LL))(this);
  if ( GetDiskFreeSpaceW(v2, &SectorsPerCluster, &BytesPerSector, &NumberOfFreeClusters, &TotalNumberOfClusters) )
    return BytesPerSector * SectorsPerCluster;
  return v1;
}
