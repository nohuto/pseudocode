/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 * Callers:
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(_OWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v7; // rax
  int v8; // eax
  unsigned __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  __int128 *v12; // rdx
  int v13; // eax
  bool v14; // cc
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-98h]
  _OWORD v21[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[512]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  std::wstring::wstring((__int64)&v19);
  memset_0(v22, 0, sizeof(v22));
  v15 = 0LL;
  v16 = &v15;
  v17 = 256LL;
  v18 = v22;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v18,
         &v17,
         &v16);
  if ( v5 < 0 )
  {
    goto LABEL_3;
  }
  v7 = v15;
  if ( v15 > 0x100 )
  {
    while ( 1 )
    {
      v9 = v7;
      v10 = wil::details::string_maker<std::wstring>::make(&v19, 0LL, v7 - 1);
      v11 = v10;
      if ( v10 < 0 )
      {
        break;
      }
      v12 = &v19;
      if ( v20 > 7 )
      {
        v12 = (__int128 *)v19;
      }
      v13 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v12, v9, &v15);
      if ( v13 < 0 )
      {
        v5 = v13;
        goto LABEL_3;
      }
      v7 = v15;
      v14 = v15 <= v9;
      if ( v15 < v9 )
      {
        std::wstring::erase(&v19, v15 - 1);
        v7 = v15;
        v14 = v15 <= v9;
      }
      if ( v14 )
      {
        goto LABEL_6;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((__int64)&v19);
    wistd::function<bool (long)>::~function<bool (long)>(a2);
    return v11;
  }
  else
  {
    v8 = wil::details::string_maker<std::wstring>::make(&v19, v22, v15 - 1);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        354LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v8);
LABEL_3:
      std::wstring::_Tidy_deallocate((__int64)&v19);
      wistd::function<bool (long)>::~function<bool (long)>(a2);
      return (unsigned int)v5;
    }
LABEL_6:
    memset(v21, 0, sizeof(v21));
    std::wstring::_Take_contents(v21, (__int64)&v19);
    if ( a1 != v21 )
    {
      std::wstring::_Tidy_deallocate((__int64)a1);
      std::wstring::_Take_contents(a1, (__int64)v21);
    }
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)&v19);
    wistd::function<bool (long)>::~function<bool (long)>(a2);
    return 0LL;
  }
}
