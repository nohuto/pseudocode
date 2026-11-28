/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18002A840
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 */

__int64 __fastcall CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(CCachedFolderPath *this, int a2)
{
  UINT v4; // ebx

  if ( *((_BYTE *)this + 48) )
  {
    v4 = a2 != 0 ? 0x23000 : 0;
    SHChangeNotifySuspendResume(0LL, *((_QWORD *)this + 5), 1LL);
    SHChangeNotify(4096, v4, *((LPCVOID *)this + 5), 0LL);
    *((_BYTE *)this + 48) = 0;
  }
  return 0LL;
}
