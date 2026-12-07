/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z
 *     ??1?$_Tree@V?$_Tmap_traits@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@8@V?$allocator@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@8@$0A@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v6; // rcx
  void *v7; // rbx

  v3 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const,std::wstring>,void *>>>(
        a1,
        a2,
        v3[2]);
      v6 = v3;
      v7 = v3;
      v3 = (_QWORD *)*v3;
      std::wstring::_Tidy_deallocate((__int64)(v6 + 5));
      std::_Deallocate<16>(v7, (struct std::nothrow_t *)0x48);
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
}
