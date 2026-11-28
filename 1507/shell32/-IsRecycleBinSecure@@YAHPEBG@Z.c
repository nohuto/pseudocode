/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800693A4
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180033CC4 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800358A8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800692C4 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsRecycleBinSecure(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  CMountPoint *v3; // rdi
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 184LL))(v5) & 8;
    CMountPoint::Release(v3);
  }
  return v2;
}
