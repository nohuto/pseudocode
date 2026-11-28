/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180588D40
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 * Callees:
 *     ?GetSpecificFileCount@CFileSource@@QEAAKXZ @ 0x1801BFB04 (-GetSpecificFileCount@CFileSource@@QEAAKXZ.c)
 */

void __fastcall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  __int64 v3; // rdx
  const ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rbx
  UINT v6; // r9d
  HWND v7; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  if ( !(unsigned int)CFileSource::GetSpecificFileCount(a2) )
  {
    v4 = ILClone(*(LPCITEMIDLIST *)(v3 + 8));
    v5 = (ITEMIDLIST *)v4;
    if ( v4 )
    {
      v6 = *((_DWORD *)this + 15);
      v7 = (HWND)*((_QWORD *)this + 3);
      pshcne.pidl = v4;
      pshcne.fRecursive = 0;
      *((_DWORD *)this + 16) = SHChangeNotifyRegister(v7, 32771, 1023, v6, 1, &pshcne);
      ILFree(v5);
    }
  }
}
