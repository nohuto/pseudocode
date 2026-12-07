/*
 * XREFs of ?GetSpecificFileCount@CFileSource@@QEAAKXZ
 * Callers:
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSource::GetSpecificFileCount(CFileSource *this)
{
  unsigned int **v1; // rax
  unsigned int *v2; // rax

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  if ( v1 && (v2 = *v1) != 0LL )
  {
    return *v2;
  }
  else
  {
    return 0LL;
  }
}
