/*
 * XREFs of ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180031D80
 * Callers:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180031DEC (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180032C1C (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

int __fastcall Common::ByteBuffer::SetCapacity(void **this, unsigned int a2)
{
  int result; // eax
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 0x7FFFFFFF )
    return -2147023613;
  if ( a2 != *((_DWORD *)this + 4) )
  {
    if ( a2 )
    {
      result = CommonHeapReAllocDefault(this[1], *((unsigned int *)this + 4), a2, &v5);
      if ( result < 0 )
        return result;
      this[1] = v5;
    }
    else
    {
      Common::GlobalHeap::Free(this[1]);
      this[1] = 0LL;
    }
    *((_DWORD *)this + 4) = a2;
    if ( *(_DWORD *)this > a2 )
      *(_DWORD *)this = a2;
  }
  return 0;
}
