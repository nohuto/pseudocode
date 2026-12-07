/*
 * XREFs of sub_140C6C80B
 * Callers:
 *     sub_140C6C6F4
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 sub_140C6C80B()
{
  __int64 v2; // [rsp-20h] [rbp-20h]
  signed __int64 v3; // [rsp-8h] [rbp-8h] BYREF

  _RAX = 56026LL;
  if ( (__readgsbyte(0x91Cu) & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  _mm_lfence();
  __writegsbyte(0x91Eu, __readgsbyte(0x91Eu) | 2);
  if ( _bittest64(&v3, 9u) )
  {
    _enable();
  }
  return v2;
}
