/*
 * XREFs of MiFreeCloneDescriptorAndHeader
 * Callers:
 *     MiReturnCloneResources
 * Callees:
 *     MiFreeCloneDescriptor
 */

void __fastcall MiFreeCloneDescriptorAndHeader(ULONG_PTR a1, _QWORD *a2)
{
  MiFreeCloneDescriptor(a1, a2);
}
