/*
 * XREFs of ??1?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAA@XZ @ 0x1801091E4
 * Callers:
 *     _HostComponentManager::HostComponentManager_::_1_::dtor$9 @ 0x180164810 (_HostComponentManager--HostComponentManager_--_1_--dtor$9.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAXXZ @ 0x180109208 (-clear@-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBI.c)
 */

void __fastcall std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::~list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>(
        void **a1)
{
  std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::clear(a1);
  operator delete(*a1);
}
