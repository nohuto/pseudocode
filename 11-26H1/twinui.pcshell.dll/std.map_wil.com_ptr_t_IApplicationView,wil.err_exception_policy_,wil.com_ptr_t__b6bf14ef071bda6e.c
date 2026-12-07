/*
 * XREFs of ??$_Try_emplace@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@$$V@?$map@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@U?$less@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$?0V?$tuple@$$QEAV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIWindowingEnvironmentSettings@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@AEAA@AEAV?$tuple@$$QEAV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem,wil::err_exception_policy>>::_Try_emplace<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r15
  _QWORD *v7; // rdi
  int v8; // ebp
  _QWORD *v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rax
  __int64 v12; // r10
  _QWORD *v13; // r11
  __int64 v14; // r9
  __int64 j; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 *v20; // [rsp+80h] [rbp+8h] BYREF

  v6 = *a1;
  v7 = *(_QWORD **)(*a1 + 8LL);
  v8 = 0;
  v9 = (_QWORD *)*a1;
  for ( i = v7; !*((_BYTE *)i + 25); i = (_QWORD *)*i )
  {
    v7 = i;
    if ( i[4] < (unsigned __int64)*a3 )
    {
      v8 = 0;
      i += 2;
    }
    else
    {
      v8 = 1;
      v9 = i;
    }
  }
  if ( *((_BYTE *)v9 + 25) || (unsigned __int64)*a3 < v9[4] )
  {
    if ( a1[1] == 0x555555555555555LL )
    {
      std::_Throw_tree_length_error();
    }
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
    v20 = a3;
    ____0V__tuple___QEAV__com_ptr_t_UIViewWrapper_ViewManagerInterop_Shell_Internal_Windows__Uerr_exception_policy_wil___wil___std__V__tuple___V_1__0A___Z_S___pair___CBV__com_ptr_t_UIViewWrapper_ViewManagerInterop_Shell_Internal_Windows__Uerr_exception_policy_wil___wil__V__com_ptr_t_UIWindowingEnvironmentSettings_ViewManagerInterop_Shell_Internal_Windows__Uerr_exception_policy_wil___2__std__AEAA_AEAV__tuple___QEAV__com_ptr_t_UIViewWrapper_ViewManagerInterop_Shell_Internal_Windows__Uerr_exception_policy_wil___wil___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
      v11 + 4,
      &v20);
    *(_QWORD *)v12 = v6;
    *(_QWORD *)(v12 + 8) = v6;
    *(_QWORD *)(v12 + 16) = v6;
    *(_WORD *)(v12 + 24) = 0;
    ++a1[1];
    v13 = (_QWORD *)*a1;
    *(_QWORD *)(v12 + 8) = v7;
    if ( v7 != v13 )
    {
      if ( v8 )
      {
        *v7 = v12;
        if ( v7 == (_QWORD *)*v13 )
        {
          *v13 = v12;
        }
      }
      else
      {
        v7[2] = v12;
        if ( v7 == (_QWORD *)v13[2] )
        {
          v13[2] = v12;
        }
      }
      v14 = v12;
      for ( j = *(_QWORD *)(v12 + 8); ; j = *(_QWORD *)(v14 + 8) )
      {
        if ( *(_BYTE *)(j + 24) )
        {
          *(_BYTE *)(v13[1] + 24LL) = 1;
          goto LABEL_15;
        }
        v17 = *(_QWORD *)(v14 + 8);
        v18 = *(__int64 **)(v17 + 8);
        v19 = *v18;
        if ( v17 == *v18 )
        {
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 24) )
          {
LABEL_20:
            *(_BYTE *)(v17 + 24) = 1;
            *(_BYTE *)(v19 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
            v14 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
            continue;
          }
          if ( v14 == *(_QWORD *)(v17 + 16) )
          {
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
              (__int64)a1,
              v17);
          }
          *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
            (__int64)a1,
            *(_QWORD **)(*(_QWORD *)(v14 + 8) + 8LL));
        }
        else
        {
          if ( !*(_BYTE *)(v19 + 24) )
          {
            goto LABEL_20;
          }
          if ( v14 == *(_QWORD *)v17 )
          {
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v17);
          }
          *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL));
        }
      }
    }
    *v13 = v12;
    v13[1] = v12;
    v13[2] = v12;
    *(_BYTE *)(v12 + 24) = 1;
LABEL_15:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
