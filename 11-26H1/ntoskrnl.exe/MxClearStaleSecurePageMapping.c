/*
 * XREFs of MxClearStaleSecurePageMapping
 * Callers:
 *     MxCreateDescriptorPfns
 * Callees:
 *     MiDecreaseUsedPtesInPfn
 *     MiGetContainingPageTable
 *     MiLockAndDecrementShareCount
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MxClearStaleSecurePageMapping(__int64 *BugCheckParameter4)
{
  __int64 v1; // rdx
  __int64 *v2; // r10
  int v3; // eax
  ULONG_PTR v4; // rbx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = BugCheckParameter4;
  v6 = 0LL;
  v3 = 0;
  if ( (unsigned __int64)BugCheckParameter4 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)BugCheckParameter4 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v3 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v6);
    v1 = v6;
  }
  *v2 = v1;
  if ( v3 )
  {
    MiWritePteShadow((__int64)v2, v1);
  }
  v4 = 48 * MiGetContainingPageTable((ULONG_PTR)v2) - 0x220000000000LL;
  MiDecreaseUsedPtesInPfn(v4, 1uLL);
  return MiLockAndDecrementShareCount(v4, 0);
}
