/*
 * XREFs of ??_GCLauncherTilePropertyCache@@UEAAPEAXI@Z @ 0x18057AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18057B2F8 (-RemoveAll@-$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V-$CDefaultHashPolicy@I@@V.c)
 */

CLauncherTilePropertyCache *__fastcall CLauncherTilePropertyCache::`scalar deleting destructor'(
        CLauncherTilePropertyCache *this,
        char a2)
{
  volatile int *v4; // rdx
  __int64 i; // rcx
  __int64 v6; // rax

  CSimpleHashTable<unsigned int,LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 48);
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 7); i = (unsigned int)(i + 1) )
    {
      v6 = *((_QWORD *)this + 5);
      if ( *(_DWORD *)(v6 + 24 * i) == 1 )
      {
        *(_DWORD *)(v6 + 24 * i) = 2;
        ++*((_DWORD *)this + 8);
        --*((_DWORD *)this + 6);
      }
    }
    LocalFree(*((HLOCAL *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_DWORD *)this + 6) = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 2, v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
