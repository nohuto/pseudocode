/*
 * XREFs of __guard_retpoline_indirect_rax
 * Callers:
 *     __guard_retpoline_indirect_cfg_rax
 * Callees:
 *     __guard_retpoline_exit_indirect_rax
 *     sub_140C6C440
 */

__int64 __fastcall _guard_retpoline_indirect_rax()
{
  unsigned __int64 v0; // rax

  if ( retpoline_image_bitmap )
  {
    if ( _bittest64((const signed __int64 *)retpoline_image_bitmap, v0 >> 16) )
    {
      sub_140C6C440();
      __debugbreak();
    }
    __writegsbyte(0x91Eu, __readgsbyte(0x91Eu) | 1);
    if ( (__readgsbyte(0x91Eu) & 2) == 0 )
    {
      return _guard_retpoline_exit_indirect_rax();
    }
  }
  _mm_lfence();
  return ((__int64 (*)(void))v0)();
}
