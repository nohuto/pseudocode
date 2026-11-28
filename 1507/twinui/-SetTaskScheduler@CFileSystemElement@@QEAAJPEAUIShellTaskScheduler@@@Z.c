/*
 * XREFs of ?SetTaskScheduler@CFileSystemElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803671B8
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18004E254 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFileSystemElement::SetTaskScheduler(CFileSystemElement *this, struct IShellTaskScheduler *a2)
{
  unsigned int v2; // edi
  shell::TaskScheduler *v5; // rax
  shell::TaskScheduler *v6; // rsi
  shell::TaskScheduler *v7; // rcx

  v2 = 0;
  if ( *((_DWORD *)this + 224) || *((_QWORD *)this + 76) && *((_QWORD *)this + 78) )
  {
    v5 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = shell::TaskScheduler::TaskScheduler(v5, a2, &stru_180694250);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v7 = (shell::TaskScheduler *)*((_QWORD *)this + 85);
      *((_QWORD *)this + 85) = 0LL;
      if ( v7 )
        shell::TaskScheduler::`scalar deleting destructor'(v7);
      *((_QWORD *)this + 85) = v6;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
