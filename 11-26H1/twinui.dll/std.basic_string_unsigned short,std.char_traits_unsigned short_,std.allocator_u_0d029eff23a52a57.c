/*
 * XREFs of ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 * Callers:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::wstring::_Construct<1,unsigned short const *>(char **a1, const void *a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  __int64 result; // rax
  unsigned __int64 v8; // r14
  char *v9; // rax
  size_t v10; // rbx
  char *v11; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  if ( a3 > 7 )
  {
    v8 = std::wstring::_Calculate_growth(a3, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      __scrt_throw_std_bad_array_new_length();
    }
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * (v8 + 1));
    a1[2] = (char *)a3;
    v10 = 2 * a3;
    *a1 = v9;
    a1[3] = (char *)v8;
    v11 = v9;
    memcpy_0(v9, a2, v10);
    result = 0LL;
    *(_WORD *)&v11[v10] = 0;
  }
  else
  {
    a1[2] = (char *)a3;
    v6 = 2 * a3;
    a1[3] = (char *)7;
    memcpy_0(a1, a2, 2 * a3);
    result = 0LL;
    *(_WORD *)((char *)a1 + v6) = 0;
  }
  return result;
}
