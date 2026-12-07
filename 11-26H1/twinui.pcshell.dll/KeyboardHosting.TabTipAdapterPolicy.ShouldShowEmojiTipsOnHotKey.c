/*
 * XREFs of ?ShouldShowEmojiTipsOnHotKey@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::ShouldShowEmojiTipsOnHotKey(
        __int64 **this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring(v5, this + 84);
  v3 = 0;
  if ( std::wstring::_Equal((__int64)v5, (__int64)L"Chrome")
    || std::wstring::_Equal((__int64)v5, (__int64)L"MSEdge")
    || std::wstring::_Equal((__int64)v5, (__int64)L"MSEdgeDev") )
  {
    v3 = 1;
  }
  *a2 = v3;
  std::wstring::_Tidy_deallocate((__int64)v5);
  return 0LL;
}
