/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 * Callees:
 *     ??$?0V?$allocator@G@std@@$$V@?$_Compressed_pair@V?$allocator@G@std@@V?$_String_val@U?$_Simple_types@G@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAV?$allocator@G@1@@Z
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall InputDialMenuItem::InputDialMenuItem(
        InputDialMenuItem *this,
        const struct InputDialToolInfo *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>((__int64)this + 8);
  v5 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)(v4 + 8));
  std::wstring::_Construct<2,unsigned short const *>((_QWORD *)this + 1, v5, *(_QWORD *)(v6 + 24));
  std::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>::_Compressed_pair<std::allocator<unsigned short>,std::_String_val<std::_Simple_types<unsigned short>>,1>((__int64)this + 40);
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)a2 + 5);
  std::wstring::_Construct<2,unsigned short const *>((_QWORD *)this + 5, v7, *((_QWORD *)a2 + 7));
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>((_QWORD *)this + 9);
  *((_QWORD *)this + 12) = 0LL;
  std::wstring::wstring((__int64)this + 104);
  std::wstring::wstring((__int64)this + 136);
  return this;
}
