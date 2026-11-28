/*
 * XREFs of ??1CAppListTileFactory@@UEAA@XZ @ 0x180254F64
 * Callers:
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x180254FB0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800EE0CC (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CAppListTileFactory::~CAppListTileFactory(shell::TaskScheduler **this)
{
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(this + 6);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
}
