/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A96A8
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805A93D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805AA8C8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D5824 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801EEA9C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805A8A2C (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 */

void __fastcall CMountPoint::OnMediaArrival(const unsigned __int16 *a1)
{
  BOOL IsDriveLetter; // edi

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, a1);
    SHChangeNotify(32, 5u, a1, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(a1, 1u);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
}
