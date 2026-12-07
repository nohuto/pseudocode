/*
 * XREFs of ndisNsiCopyMemoryWithGlobalIfLock
 * Callers:
 *     ndisNsiGetInterfaceRodEnumObject
 * Callees:
 *     memmove
 */

void __fastcall ndisNsiCopyMemoryWithGlobalIfLock(void *a1, void *Src, size_t Size)
{
  unsigned int v4; // edi
  KIRQL v6; // bl

  v4 = Size;
  v6 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  memmove(a1, Src, v4);
  KeReleaseSpinLock(&ndisIfListLock, v6);
}
