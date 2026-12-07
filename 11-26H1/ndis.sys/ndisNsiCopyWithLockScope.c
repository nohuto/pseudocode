/*
 * XREFs of ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 * Callers:
 *     ndisNsiGetInterfaceRodInformation
 * Callees:
 *     ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 *     memmove
 */

void __fastcall ndisNsiCopyWithLockScope(
        int a1,
        struct _NDIS_IF_BLOCK *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned int Size)
{
  int v7; // ecx
  KIRQL v8; // bl

  v7 = a1 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      ndisNsiCopyMemoryWithIfBlockLock(a2, a3, a4, Size);
    }
    else
    {
      memmove(a3, a4, Size);
    }
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    memmove(a3, a4, Size);
    KeReleaseSpinLock(&ndisIfListLock, v8);
  }
}
