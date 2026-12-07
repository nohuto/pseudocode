/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 * Callees:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     _o__callnewh_0
 *     _o_malloc_0
 */

void *__fastcall operator new(__int64 Size)
{
  __int64 i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result )
    {
      break;
    }
    if ( !(unsigned int)o__callnewh_0(i) )
    {
      if ( i != -1 )
      {
        __scrt_throw_std_bad_alloc();
      }
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}
