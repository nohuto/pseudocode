/*
 * XREFs of ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801F8290
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180138874 (-RemoveAll@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$C.c)
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801F8100 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::ResumeUpdates(IUnknown **this)
{
  volatile int *v3; // rdx

  if ( (*((_DWORD *)this + 18))-- == 1 )
  {
    CBackstackManager::EnsureVisibleAppTimestamps(this);
    CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      (__int64)(this + 14),
      v3);
  }
  return 0LL;
}
