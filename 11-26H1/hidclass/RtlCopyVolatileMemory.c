/*
 * XREFs of RtlCopyVolatileMemory @ 0x180028040
 * Callers:
 *     HidpGetCollectionDescriptor @ 0x18001ABD0 (HidpGetCollectionDescriptor.c)
 *     RtlCopyToUser @ 0x180038AE0 (RtlCopyToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
