/*
 * XREFs of IppFindSitePrefix @ 0x14018B890
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x140128830 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1401289D4 (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x140156660 (IppFindSitePrefixEntryUnderSpinLock.c)
 */

__int64 __fastcall IppFindSitePrefix(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v7; // esi
  KIRQL v8; // r14
  __int64 SitePrefixEntryUnderSpinLock; // rax

  v3 = (KSPIN_LOCK *)(a1 + 736);
  v7 = -1073741275;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(a1, a2, 0LL, 0LL);
  if ( SitePrefixEntryUnderSpinLock )
  {
    v7 = 0;
    IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, a3);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
