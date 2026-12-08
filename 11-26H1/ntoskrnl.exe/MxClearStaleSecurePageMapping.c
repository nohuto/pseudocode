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

__int64 __fastcall MxClearStaleSecurePageMapping(_QWORD *BugCheckParameter4)
{
  _QWORD *v1; // r10
  int v2; // eax
  ULONG_PTR v3; // rbx

  v1 = BugCheckParameter4;
  v2 = 0;
  if ( (unsigned __int64)BugCheckParameter4 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)BugCheckParameter4 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v2 = MiSanitizeShadowPxe();
  }
  *v1 = 0LL;
  if ( v2 )
  {
    MiWritePteShadow((__int64)v1);
  }
  v3 = 48 * MiGetContainingPageTable((ULONG_PTR)v1) - 0x220000000000LL;
  MiDecreaseUsedPtesInPfn(v3, 1uLL);
  return MiLockAndDecrementShareCount(v3, 0);
}
