/*
 * XREFs of ??$_Insert_counted_range@PEBUservice_description@immersive_shell_component@winrt@@@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@@1@PEBUservice_description@immersive_shell_component@winrt@@_K@Z
 * Callers:
 *     ??$register_service_information@$$CBU_GUID@@@immersive_shell_component@winrt@@IEAAXAEBU_GUID@@@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAXPEAUservice_description@immersive_shell_component@winrt@@QEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Move_backward_unchecked@PEAUservice_description@immersive_shell_component@winrt@@PEAU123@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEAU123@00@Z
 *     ??$_Uninitialized_copy_n@PEBUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEBU123@_KPEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Uninitialized_move@PEAUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@QEAU123@0PEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXQEAUservice_description@immersive_shell_component@winrt@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<winrt::immersive_shell_component::service_description>::_Insert_counted_range<winrt::immersive_shell_component::service_description const *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 **v7; // r12
  __int64 v8; // r13
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 size_of; // rax
  __int64 *v17; // r12
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 **v24; // [rsp+28h] [rbp-70h]
  __int64 *v25; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-60h]
  unsigned __int64 v27; // [rsp+40h] [rbp-58h]
  __int64 *v28; // [rsp+48h] [rbp-50h]
  __int64 *v29; // [rsp+50h] [rbp-48h]
  __int64 *v32; // [rsp+A8h] [rbp+10h]
  __int64 v35; // [rsp+B8h] [rbp+20h]

  v7 = (__int64 **)(a1 + 1);
  v24 = (__int64 **)(a1 + 1);
  v8 = *a1;
  v9 = (__int64 *)a1[1];
  v10 = a1[2];
  if ( a4 )
  {
    if ( a4 <= (a1[2] - (__int64)v9) >> 5 )
    {
      try
      {
        v22 = 32 * a4;
        if ( a4 >= ((char *)v9 - (char *)a2) >> 5 )
        {
          *v7 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                  (__int64)a2,
                  (__int64)v9,
                  &a2[4 * a4]);
          std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, v9);
        }
        else
        {
          v23 = (__int64)&v9[v22 / 0xFFFFFFFFFFFFFFF8uLL];
          *v7 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                  (__int64)&v9[v22 / 0xFFFFFFFFFFFFFFF8uLL],
                  (__int64)v9,
                  v9);
          std::_Move_backward_unchecked<winrt::immersive_shell_component::service_description *,winrt::immersive_shell_component::service_description *>(
            (__int64)a2,
            v23,
            (__int64)v9);
          std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, &a2[4 * a4]);
        }
        std::_Uninitialized_copy_n<winrt::immersive_shell_component::service_description const *>(a3, a4, (__int64)a2);
      }
      catch ( ... )
      {
        v26 = a2;
        v27 = (unsigned __int64)v9;
        v28 = &a2[4 * a4];
        std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
          (__int64)v28,
          (__int64)&a2[8 * a4],
          a2);
        v25 = 0LL;
        std::_Move_unchecked<winrt::immersive_shell_component::service_description *,winrt::immersive_shell_component::service_description *>(
          &a2[8 * a4],
          *v24,
          &a2[4 * a4]);
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(v9, *v24);
        *v24 = v9;
        throw;
      }
    }
    else
    {
      v11 = ((__int64)v9 - v8) >> 5;
      v12 = 0x7FFFFFFFFFFFFFFLL;
      if ( a4 > 0x7FFFFFFFFFFFFFFLL - v11 )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      v13 = v11 + a4;
      v35 = v11 + a4;
      v14 = (v10 - v8) >> 5;
      v15 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v12 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v12 = v13;
        }
      }
      size_of = std::_Get_size_of_n<32>(v12);
      v17 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v18 = ((__int64)a2 - v8) >> 5;
      v32 = &v17[4 * v18 + 4 * a4];
      v25 = a1;
      v27 = v12;
      v29 = v32;
      v19 = (__int64)&v17[4 * v18];
      std::_Uninitialized_copy_n<winrt::immersive_shell_component::service_description const *>(a3, a4, v19);
      v28 = (__int64 *)v19;
      if ( a4 == 1 && a2 == v9 )
      {
        v20 = v17;
        v21 = v8;
      }
      else
      {
        std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(v8, (__int64)a2, v17);
        v28 = v17;
        v20 = v32;
        v21 = (__int64)a2;
      }
      std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(v21, (__int64)v9, v20);
      v26 = 0LL;
      std::vector<winrt::immersive_shell_component::service_description>::_Change_array(
        (__int64)a1,
        (__int64)v17,
        v35,
        v12);
      std::vector<winrt::immersive_shell_component::service_description>::_Reallocation_guard::~_Reallocation_guard((__int64)&v25);
    }
  }
}
