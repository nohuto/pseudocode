/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18040E830
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1801480B0 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18040E4C0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHTestTokenMembership @ 0x1800BC530 (SHTestTokenMembership.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148170 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180148D30 (-GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180148EF8 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014A0E0 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802118F8 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x180502644 (IsUserAProtectedAdmin.c)
 */

void __fastcall CMountPoint::OnMediaArrival(wchar_t *a1)
{
  BOOL IsDriveLetter; // ebx
  CMtPtLocal *v3; // rdi
  CMtPtLocal *v4; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_a57055ebb8fc77272748e161722c002a_Traceguids,
      a1);
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, (__int64)&WPP_a57055ebb8fc77272748e161722c002a_Traceguids);
      CDBurn_OnMediaChange(1, a1);
    }
    SHChangeNotify(32, 5u, a1, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(a1, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
      && (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v4) >= 0 )
    {
      v3 = v4;
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v4 + 392LL))(v4)
        && !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v3 + 512LL))(v3)
        && (int)CMtPtLocal::GetMountPointName(v3, (char *)RootPathName) >= 0
        && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
        && GetLastError() == 1005 )
      {
        if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v3 + 448LL))(v3) )
          HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)a1, v3);
      }
      CMountPoint::Release(v3);
    }
  }
}
