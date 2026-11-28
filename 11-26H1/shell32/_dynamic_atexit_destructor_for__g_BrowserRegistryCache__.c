/*
 * XREFs of _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x1801C91A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ @ 0x18001CCA8 (--1-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBrowserRegistryCacheE.c)
 */

void dynamic_atexit_destructor_for__g_BrowserRegistryCache__()
{
  CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::~CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>((__int64)&unk_180724930);
  CCritSecDelayInitBase::Shutdown(&g_BrowserRegistryCache);
}
