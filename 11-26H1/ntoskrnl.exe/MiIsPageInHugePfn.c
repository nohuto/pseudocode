/*
 * XREFs of MiIsPageInHugePfn
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiDeleteStaleCacheMaps
 *     MiGetPageInHugePageBadStatus
 *     MiIsPageInIoHugeRangeTransition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiUnlinkBadPages
 *     MiUpdateBadPfnIdentity
 *     MiValidateAndLockAweMapCountPage
 *     MmGetCacheAttributeEx
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPageInHugePfn(unsigned __int64 a1)
{
  unsigned __int64 v2; // rcx

  if ( qword_140E2EFB8 && (v2 = a1 >> 18, v2 < 0x400000) )
  {
    return _bittest64((const signed __int64 *)qword_140E2EFB8, v2 & 0x3FFFFF);
  }
  else
  {
    return 0LL;
  }
}
