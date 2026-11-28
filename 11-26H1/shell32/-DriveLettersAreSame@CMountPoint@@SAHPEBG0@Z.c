/*
 * XREFs of ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1805A2B78
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800D5848 (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::DriveLettersAreSame(WCHAR *a1, const unsigned __int16 *a2)
{
  WCHAR *v2; // rbx
  __int16 DriveLetter; // di
  __int16 v4; // ax
  bool v5; // zf
  __int64 result; // rax

  v2 = CAutoPlayParams::_pszDirectVolume;
  DriveLetter = CMountPoint::_ExtractDriveLetter(a1);
  v4 = CMountPoint::_ExtractDriveLetter(v2);
  if ( !DriveLetter )
    return 0LL;
  v5 = DriveLetter == v4;
  result = 1LL;
  if ( !v5 )
    return 0LL;
  return result;
}
