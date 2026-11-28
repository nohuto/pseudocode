/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x18002EF0C
 * Callers:
 *     j_??1CBrowserRegistryCache@@QEAA@XZ @ 0x180177FC0 (j_--1CBrowserRegistryCache@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 i; // rbx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < qword_180716FC8; ++i )
    CoTaskMemFree(*((LPVOID *)pv + i));
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  qword_180716FC8 = 0LL;
  qword_180716FD8 = 0LL;
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&pv);
  if ( InitOnceBeginInitialize(&stru_180716FA8, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_180716FB0 = 1;
}
