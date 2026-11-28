/*
 * XREFs of RtlCopyToUser @ 0x180038AE0
 * Callers:
 *     HidpGetCollectionDescriptor @ 0x18001ABD0 (HidpGetCollectionDescriptor.c)
 *     RtlCopyToUser$thunk$8481748130428616498 @ 0x180029010 (RtlCopyToUser$thunk$8481748130428616498.c)
 * Callees:
 *     ProbeForRead_0 @ 0x18001ED86 (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x180028040 (RtlCopyVolatileMemory.c)
 */

void *__fastcall RtlCopyToUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = 0LL;
  if ( Size )
  {
    ProbeForRead_0(a1, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
