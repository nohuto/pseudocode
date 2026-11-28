/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18001CCCC
 * Callers:
 *     ??1?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ @ 0x18001CCA8 (--1-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBrowserRegistryCacheE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  return CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(a1);
}
