/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180585E4C
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x180586F00 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

void __fastcall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  __int64 v3; // rdx
  const ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rbx
  UINT v6; // r9d
  HWND v7; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  if ( !CWallpaperRenderer::GetMonitorDevicePathCount(a2) )
  {
    v4 = ILClone(*(LPCITEMIDLIST *)(v3 + 8));
    v5 = (ITEMIDLIST *)v4;
    if ( v4 )
    {
      v6 = *((_DWORD *)this + 15);
      v7 = (HWND)*((_QWORD *)this + 3);
      pshcne.fRecursive = 0;
      pshcne.pidl = v4;
      *((_DWORD *)this + 16) = SHChangeNotifyRegister(v7, 32771, 1023, v6, 1, &pshcne);
      CoTaskMemFree(v5);
    }
  }
}
