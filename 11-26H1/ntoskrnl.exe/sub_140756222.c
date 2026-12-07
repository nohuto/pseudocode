/*
 * XREFs of sub_140756222
 * Callers:
 *     sub_14075610B
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
char sub_140756222()
{
  signed __int64 v2; // [rsp-10h] [rbp-10h] BYREF

  _RAX = 56026LL;
  if ( (__readgsbyte(0x91Cu) & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  _mm_lfence();
  if ( _bittest64(&v2, 9u) )
  {
    _enable();
  }
  return _RAX;
}
