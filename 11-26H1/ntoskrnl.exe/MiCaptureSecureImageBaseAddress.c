/*
 * XREFs of MiCaptureSecureImageBaseAddress
 * Callers:
 *     MiValidateSectionNewSecurity
 * Callees:
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     SeSetImageBaseAddress
 */

__int64 __fastcall MiCaptureSecureImageBaseAddress(_QWORD *a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rbp

  v2 = a1[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v3 = *(_QWORD *)(v2 + 40);
  CurrentThread = KeGetCurrentThread();
  v5 = *(_QWORD *)(v2 + 32);
  MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v5);
  LODWORD(v3) = SeSetImageBaseAddress(v3 & 0xFFFFFFFFFFFFFFF8uLL, *(_QWORD *)(*a1 + 32LL));
  MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v5);
  return (unsigned int)v3;
}
