/*
 * XREFs of CcAllocateBitmap
 * Callers:
 *     CcSetDirtyInMask
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall CcAllocateBitmap(__int64 *a1)
{
  __int64 v2; // rax

  ++dword_140E11254;
  v2 = (__int64)RtlpInterlockedPopEntrySList(&CcBitmapLookasideList);
  if ( v2
    || (++dword_140E11258,
        (v2 = guard_dispatch_icall_no_overrides(
                (unsigned int)dword_140E11264,
                (unsigned int)dword_140E1126C,
                (unsigned int)dword_140E11268)) != 0) )
  {
    *a1 = v2;
    return 0LL;
  }
  else
  {
    ++CcDbgNumberOfFailedBitmapAllocations;
    return 3221225626LL;
  }
}
