/*
 * XREFs of ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 * Callers:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::wstring::_Construct<1,unsigned short const *>(_QWORD *a1, const void *a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  size_t v9; // rbx
  _QWORD *v10; // rdi
  __int64 result; // rax
  __int64 v12; // rbx

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  if ( a3 <= 7 )
  {
    a1[2] = a3;
    v12 = 2 * a3;
    a1[3] = 7LL;
    memcpy_0(a1, a2, 2 * a3);
    result = 0LL;
    *(_WORD *)((char *)a1 + v12) = 0;
  }
  else
  {
    if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
      {
        v3 = 10LL;
      }
      v7 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
    }
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v7);
    a1[2] = a3;
    v9 = 2 * a3;
    *a1 = v8;
    a1[3] = v3;
    v10 = v8;
    memcpy_0(v8, a2, v9);
    result = 0LL;
    *(_WORD *)((char *)v10 + v9) = 0;
  }
  return result;
}
