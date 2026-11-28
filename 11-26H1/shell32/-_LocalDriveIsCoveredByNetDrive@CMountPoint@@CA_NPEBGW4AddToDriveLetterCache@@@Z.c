/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805A8A2C
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A96A8 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9948 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9C5C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(const WCHAR *a1, unsigned int a2)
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
