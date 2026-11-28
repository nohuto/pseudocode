/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x180035250
 * Callers:
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1800352C0 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIRecycleBin@@V?$CTContainer_PolicyUnOwned@UIRecycleBin@@@@@@QEAAXP6AHPEAUIRecycleBin@@PEAX@Z1@Z @ 0x180035E5C (-DestroyCallback@-$CDPA@UIRecycleBin@@V-$CTContainer_PolicyUnOwned@UIRecycleBin@@@@@@QEAAXP6AHPE.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  HDPA *v2; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  v2 = (HDPA *)((char *)this + 64);
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  CDPA<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::DestroyCallback((char *)this + 64);
  CoTaskMemFree(*((LPVOID *)this + 6));
  v3 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 5) = 0LL;
  if ( *v2 && !IsProcessShutdownInProgress() )
  {
    if ( *v2 )
    {
      g_pfn_DPA_DestroyCallback(*v2, CQueueItem::AppliesTo, 0LL);
      *v2 = 0LL;
      DPA_Destroy(0LL);
      *v2 = 0LL;
    }
  }
}
