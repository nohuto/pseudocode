/*
 * XREFs of __guard_retpoline_import_r10
 * Callers:
 *     <none>
 * Callees:
 *     __guard_retpoline_exit
 *     __guard_retpoline_import_r10_do_retpoline
 *     __guard_retpoline_import_r10_log_event
 */

__int64 __fastcall _guard_retpoline_import_r10()
{
  unsigned __int64 v0; // r10

  if ( retpoline_image_bitmap )
  {
    if ( _bittest64((const signed __int64 *)retpoline_image_bitmap, v0 >> 16) )
    {
      return ((__int64 (*)(void))v0)();
    }
    __writegsbyte(0x91Eu, __readgsbyte(0x91Eu) | 1);
    if ( (__readgsbyte(0x91Eu) & 2) == 0 )
    {
      _guard_retpoline_exit();
      if ( (BYTE4(xmmword_140FC1C10) & 2) != 0 )
      {
        _guard_retpoline_import_r10_log_event();
      }
    }
  }
  _mm_lfence();
  return ((__int64 (*)(void))v0)();
}
