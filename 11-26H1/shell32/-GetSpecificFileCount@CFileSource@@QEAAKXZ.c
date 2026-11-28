/*
 * XREFs of ?GetSpecificFileCount@CFileSource@@QEAAKXZ @ 0x1801BFB04
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801BF9B8 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805070E0 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180587D64 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180588D40 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSource::GetSpecificFileCount(CFileSource *this)
{
  unsigned int **v1; // rax
  unsigned int *v2; // rax

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  if ( v1 && (v2 = *v1) != 0LL )
    return *v2;
  else
    return 0LL;
}
