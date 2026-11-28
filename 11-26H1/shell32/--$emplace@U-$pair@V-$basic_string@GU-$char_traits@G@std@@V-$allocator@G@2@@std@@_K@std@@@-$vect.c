/*
 * XREFs of ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@@Z @ 0x1802FD4F4
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z @ 0x1802FBE2C (--$UpdateOpenWithAppsHistory@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802FAEF4 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@$$QEAU21@@Z @ 0x1802FC524 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@.c)
 *     ??$_Move_backward_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@PEAU10@00@Z @ 0x1802FCAFC (--$_Move_backward_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::emplace<std::pair<std::wstring,unsigned __int64>>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  char *v7; // rax
  char *v8; // xmm1_8
  __int128 v9; // xmm0
  char *v10; // rax
  __int128 v11; // xmm0
  char *v13[5]; // [rsp+28h] [rbp-40h] BYREF

  v6 = a1[1];
  if ( v6 == a1[2] )
  {
    *a2 = std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::pair<std::wstring,unsigned __int64>>(
            a1,
            a3,
            (__int128 *)a4);
  }
  else
  {
    if ( a3 == v6 )
    {
      *(_OWORD *)v6 = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_OWORD *)v6 = *(_OWORD *)a4;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 7LL;
      *(_WORD *)a4 = 0;
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(a4 + 32);
      a1[1] += 40LL;
    }
    else
    {
      v7 = *(char **)a4;
      v8 = *(char **)(a4 + 24);
      v13[1] = 0LL;
      v13[0] = v7;
      v9 = *(_OWORD *)(a4 + 8);
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 7LL;
      *(_WORD *)a4 = 0;
      v10 = *(char **)(a4 + 32);
      *(_OWORD *)&v13[1] = v9;
      v13[4] = v10;
      v11 = *(_OWORD *)(v6 - 40);
      v13[3] = v8;
      *(_OWORD *)v6 = v11;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v6 - 40 + 16);
      *(_QWORD *)(v6 - 24) = 0LL;
      *(_QWORD *)(v6 - 16) = 7LL;
      *(_WORD *)(v6 - 40) = 0;
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(v6 - 8);
      a1[1] += 40LL;
      std::_Move_backward_unchecked<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64> *>(
        a3,
        v6 - 40,
        v6);
      std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(a3, (__int64)v13);
      std::wstring::_Tidy_deallocate(v13);
    }
    *a2 = a3;
  }
  return a2;
}
