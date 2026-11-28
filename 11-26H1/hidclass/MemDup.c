/*
 * XREFs of MemDup @ 0x180014CEC
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     CopyDeviceRelations @ 0x18003EDE0 (CopyDeviceRelations.c)
 * Callees:
 *     memmove @ 0x180028140 (memmove.c)
 */

void *__fastcall MemDup(__int64 a1, const void *a2, unsigned int a3)
{
  void *Pool2; // rax
  void *v6; // rbx

  Pool2 = (void *)ExAllocatePool2(256LL, a3, 1130654024LL);
  v6 = Pool2;
  if ( Pool2 )
    memmove(Pool2, a2, a3);
  return v6;
}
