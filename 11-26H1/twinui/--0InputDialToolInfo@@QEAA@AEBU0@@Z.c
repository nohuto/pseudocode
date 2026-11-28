/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x180020FB8
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180020A94 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??$?0V?$allocator@G@std@@$$V@?$_Compressed_pair@V?$allocator@G@std@@V?$_String_val@U?$_Simple_types@G@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAV?$allocator@G@1@@Z @ 0x1801DBDF4 (--$-0V-$allocator@G@std@@$$V@-$_Compressed_pair@V-$allocator@G@std@@V-$_String_val@U-$_Simple_ty.c)
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1801DC0B0 (--$_Construct@$01PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>((char *)this + 8);
  v5 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v4 + 8);
  std::wstring::_Construct<2,unsigned short const *>((char *)this + 8, v5, *(_QWORD *)(v6 + 24));
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>((char *)this + 40);
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((char *)a2 + 40);
  std::wstring::_Construct<2,unsigned short const *>((char *)this + 40, v7, *((_QWORD *)a2 + 7));
  return this;
}
