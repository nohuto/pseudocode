/*
 * XREFs of ??$_Insert_counted_range@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@_K@Z
 * Callers:
 *     ?GetActiveApps@AppUsageTracker@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@_KPEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Uninitialized_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@V?$allocator@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::wstring>::_Insert_counted_range<std::move_iterator<std::wstring *>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 *v8; // r12
  __int64 v9; // rsi
  _OWORD *v10; // r14
  __int64 v11; // rcx
  __int64 size_of; // rax
  char *v13; // r12
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 *v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+28h] [rbp-70h]
  __int64 *v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h]
  _OWORD *v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h]
  char *v27; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+A0h] [rbp+8h]
  __int64 v30; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v31; // [rsp+B8h] [rbp+20h]
  char *v32; // [rsp+B8h] [rbp+20h]

  v31 = a4;
  v8 = a1 + 1;
  v21 = a1 + 1;
  v9 = *a1;
  v28 = *a1;
  v10 = (_OWORD *)a1[1];
  if ( a4 )
  {
    if ( a4 <= (a1[2] - (__int64)v10) >> 5 )
    {
      try
      {
        v18 = 32 * a4;
        v19 = 32 * a4 + a2;
        if ( a4 >= ((__int64)v10 - a2) >> 5 )
        {
          v31 = 32 * a4 + a2;
          *v8 = std::_Uninitialized_move<std::wstring *>(a2, (__int64)v10, v19);
          std::_Destroy_range<std::allocator<std::wstring>>(a2, (__int64)v10);
        }
        else
        {
          v20 = (__int64)&v10[v18 / 0xFFFFFFFFFFFFFFF0uLL];
          *v8 = std::_Uninitialized_move<std::wstring *>(
                  (__int64)&v10[v18 / 0xFFFFFFFFFFFFFFF0uLL],
                  (__int64)v10,
                  (__int64)v10);
          std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a2, v20, v10);
          std::_Destroy_range<std::allocator<std::wstring>>(a2, v19);
        }
        std::_Uninitialized_copy_n<std::move_iterator<std::wstring *>>(a3, a4, a2);
      }
      catch ( ... )
      {
        v24 = a2;
        v25 = v10;
        v26 = a2 + 32 * v31;
        std::_Uninitialized_move<std::wstring *>(v26, a2 + (v31 << 6), a2);
        v23 = 0LL;
        std::_Move_unchecked<std::wstring *,std::wstring *>(a2 + (v31 << 6), *v21, (_OWORD *)(a2 + 32 * v31));
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v10, *v21);
        *v21 = (__int64)v10;
        throw;
      }
    }
    else
    {
      v11 = ((__int64)v10 - v9) >> 5;
      if ( a4 > 0x7FFFFFFFFFFFFFFLL - v11 )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      v22 = v11 + a4;
      v30 = std::vector<Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>>::_Calculate_growth(
              a1,
              v11 + a4);
      size_of = std::_Get_size_of_n<32>(v30);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v14 = (a2 - v9) >> 5;
      v32 = &v13[32 * v14 + 32 * a4];
      v23 = a1;
      v25 = (_OWORD *)v30;
      v27 = v32;
      v15 = (__int64)&v13[32 * v14];
      std::_Uninitialized_copy_n<std::move_iterator<std::wstring *>>(a3, a4, v15);
      v26 = v15;
      if ( a4 == 1 && (_OWORD *)a2 == v10 )
      {
        v16 = (__int64)v13;
        v17 = v28;
      }
      else
      {
        std::_Uninitialized_move<std::wstring *>(v28, a2, (__int64)v13);
        v26 = (__int64)v13;
        v16 = (__int64)v32;
        v17 = a2;
      }
      std::_Uninitialized_move<std::wstring *>(v17, (__int64)v10, v16);
      v24 = 0LL;
      std::vector<std::wstring>::_Change_array((__int64)a1, (__int64)v13, v22, v30);
      std::vector<std::wstring>::_Reallocation_guard::~_Reallocation_guard((__int64)&v23);
    }
  }
}
