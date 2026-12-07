/*
 * XREFs of ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z
 * Callees:
 *     ??$?0V?$allocator@G@std@@$$V@?$_Compressed_pair@V?$allocator@G@std@@V?$_String_val@U?$_Simple_types@G@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAV?$allocator@G@1@@Z
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@$$QEAV01@@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 */

__int64 __fastcall InputDialMenuItem::InputDialMenuItem(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdx
  _OWORD *v4; // rcx
  __int64 v5; // r11
  _OWORD *v6; // rcx
  __int64 v7; // r11
  __int64 v8; // r11
  __int64 v9; // r11
  _OWORD *v10; // rcx
  __int64 v11; // r11
  _OWORD *v12; // rcx

  *(_DWORD *)a1 = *a2;
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>(a1 + 8);
  std::wstring::_Take_contents(v4, v3 + 8);
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>(a1 + 40);
  std::wstring::_Take_contents(v6, v5 + 40);
  std::vector<unsigned char>::vector<unsigned char>((_QWORD *)(a1 + 72), (__int64 *)(v7 + 72));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(v8 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(v8 + 100);
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>(a1 + 104);
  std::wstring::_Take_contents(v10, v9 + 104);
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>(a1 + 136);
  std::wstring::_Take_contents(v12, v11 + 136);
  return a1;
}
