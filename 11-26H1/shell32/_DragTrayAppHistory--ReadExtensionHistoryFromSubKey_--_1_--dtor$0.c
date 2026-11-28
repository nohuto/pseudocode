/*
 * XREFs of _DragTrayAppHistory::ReadExtensionHistoryFromSubKey_::_1_::dtor$0 @ 0x1805D2871
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802FDE14 (--1-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@V-$all.c)
 */

void __fastcall DragTrayAppHistory::ReadExtensionHistoryFromSubKey_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<std::pair<std::wstring,unsigned __int64>>::~vector<std::pair<std::wstring,unsigned __int64>>(*(char ****)(a2 + 56));
  }
}
