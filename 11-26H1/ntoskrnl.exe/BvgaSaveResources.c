/*
 * XREFs of BvgaSaveResources
 * Callers:
 *     BvgaDriverInitialize
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheck
 *     memmove
 */

void BvgaSaveResources()
{
  unsigned __int64 i; // rbx
  PVOID Pool2; // rax
  __int64 v2; // rdi

  for ( i = 1LL; i < 7; ++i )
  {
    if ( qword_140F87C18[i] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)dword_140F87BDC[i], 'mBvB');
      v2 = (__int64)Pool2;
      if ( !Pool2 )
      {
        KeBugCheck(0x7Du);
      }
      memmove(Pool2, (const void *)qword_140F87C18[i], (unsigned int)dword_140F87BDC[i]);
      qword_140F87C18[i] = v2;
    }
  }
}
