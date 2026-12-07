/*
 * XREFs of ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 */

__int64 __fastcall std::_Get_size_of_n<4>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFFLL )
  {
    __scrt_throw_std_bad_array_new_length();
  }
  return 4 * a1;
}
