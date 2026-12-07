/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___
 * Callees:
 *     ??$?0V?$allocator@G@std@@$$V@?$_Compressed_pair@V?$allocator@G@std@@V?$_String_val@U?$_Simple_types@G@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAV?$allocator@G@1@@Z
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z
 *     ??0InputDialToolInfo@@QEAA@AEBU0@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 */

// Hidden C++ exception states: #wind=3
InputDialMenuItem *__fastcall InputDialMenuItem::InputDialMenuItem(
        InputDialMenuItem *this,
        const struct InputDialMenuItem *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r9

  InputDialToolInfo::InputDialToolInfo(this, a2);
  std::vector<unsigned char>::vector<unsigned char>((void **)this + 9, (__int64)a2 + 72);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>((__int64)this + 104);
  v4 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 13);
  std::wstring::_Construct<2,unsigned short const *>((_QWORD *)this + 13, v4, *((_QWORD *)a2 + 15));
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>(
    (__int64)this + 136,
    v5,
    (char *)a2 + 136);
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v6);
  std::wstring::_Construct<2,unsigned short const *>(v9, v7, *(_QWORD *)(v8 + 16));
  return this;
}
