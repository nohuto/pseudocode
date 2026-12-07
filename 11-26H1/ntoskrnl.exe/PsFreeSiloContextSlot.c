/*
 * XREFs of PsFreeSiloContextSlot
 * Callers:
 *     VrpRegistryUnload
 * Callees:
 *     ObfDereferenceObject
 *     PspGetNextSilo
 *     PspStorageFreeSlot
 *     PspStorageGetObject
 */

NTSTATUS PsFreeSiloContextSlot(ULONG ContextSlot)
{
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 *v7; // rbx
  __int64 v8; // rcx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  for ( i = 0LL; ; i = v7 )
  {
    NextSilo = PspGetNextSilo(i, 0);
    v7 = NextSilo;
    if ( !NextSilo )
    {
      break;
    }
    v8 = NextSilo[192];
    if ( v8 )
    {
      if ( (int)PspStorageGetObject(v8, ContextSlot, (unsigned __int64 *)&Object) >= 0 )
      {
        ObfDereferenceObject(Object);
        KeBugCheckEx(0x199u, v7[192], 0LL, 0LL, 0LL);
      }
    }
  }
  return PspStorageFreeSlot(ContextSlot, v4, v5, v6);
}
