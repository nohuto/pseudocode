/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(WCHAR *a1, int a2)
{
  bool v2; // bl
  CMountPoint *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, a2, &v4) >= 0 )
  {
    v2 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 360LL))(v4) != 0;
    CMountPoint::Release(v4);
  }
  return v2;
}
