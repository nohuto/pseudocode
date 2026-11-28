/*
 * XREFs of IppFindUnicastRoute @ 0x14009920C
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x14018B474 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     IppFindUnicastRouteUnderLock @ 0x1400992A8 (IppFindUnicastRouteUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(int a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  int v7; // edi
  unsigned int UnicastRouteUnderLock; // eax
  __int64 v12; // r8
  unsigned int v13; // ebx

  v6 = a3 + 256;
  v7 = a3;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a3 + 256));
  UnicastRouteUnderLock = IppFindUnicastRouteUnderLock(a1, a2, v7, a4, a5, a6);
  LOBYTE(v12) = 0;
  v13 = UnicastRouteUnderLock;
  RtlReleaseScalableReadLock(v6, 0LL, v12);
  return v13;
}
