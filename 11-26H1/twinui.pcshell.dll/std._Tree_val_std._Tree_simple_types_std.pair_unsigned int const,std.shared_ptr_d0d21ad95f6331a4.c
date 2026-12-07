/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@PEAX@std@@PEAU12@@2@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>>::_Extract(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r11
  _QWORD *v5; // r10
  __int64 v6; // rax
  _QWORD *v7; // r9
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  char v13; // dl
  bool i; // zf
  _BYTE *v15; // rdx
  _BYTE *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v21 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(
    &v21,
    a2);
  v5 = *(_QWORD **)(v4 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    if ( *((_BYTE *)v5 + 25) )
    {
      v5 = *(_QWORD **)v4;
    }
    else
    {
      v6 = v21;
      v5 = *(_QWORD **)(v21 + 16);
      if ( v21 != v4 )
      {
        *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v21;
        *(_QWORD *)v6 = *(_QWORD *)v4;
        if ( v6 == *(_QWORD *)(v4 + 16) )
        {
          v7 = (_QWORD *)v6;
        }
        else
        {
          v7 = *(_QWORD **)(v6 + 8);
          if ( !*((_BYTE *)v5 + 25) )
          {
            v5[1] = v7;
          }
          *v7 = v5;
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v4 + 16);
          *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL) = v6;
        }
        if ( *(_QWORD *)(*a1 + 8LL) == v4 )
        {
          *(_QWORD *)(*a1 + 8LL) = v6;
        }
        else
        {
          v12 = *(__int64 **)(v4 + 8);
          if ( *v12 == v4 )
          {
            *v12 = v6;
          }
          else
          {
            v12[2] = v6;
          }
        }
        v13 = *(_BYTE *)(v6 + 24);
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(v4 + 8);
        *(_BYTE *)(v6 + 24) = *(_BYTE *)(v4 + 24);
        *(_BYTE *)(v4 + 24) = v13;
        goto LABEL_35;
      }
    }
  }
  v7 = *(_QWORD **)(v4 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    v5[1] = v7;
  }
  if ( *(_QWORD *)(*a1 + 8LL) == v4 )
  {
    *(_QWORD *)(*a1 + 8LL) = v5;
  }
  else if ( *v7 == v4 )
  {
    *v7 = v5;
  }
  else
  {
    v7[2] = v5;
  }
  v8 = (_QWORD *)*a1;
  if ( *(_QWORD *)*a1 == v4 )
  {
    if ( *((_BYTE *)v5 + 25) )
    {
      v9 = v7;
    }
    else
    {
      v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min(
             v5,
             v3,
             v8,
             v7);
    }
    *v8 = v9;
  }
  if ( *(_QWORD *)(*a1 + 16LL) == v4 )
  {
    if ( *((_BYTE *)v5 + 25) )
    {
      v10 = v7;
    }
    else
    {
      v11 = v5[2];
      v10 = v5;
      while ( !*(_BYTE *)(v11 + 25) )
      {
        v10 = (_QWORD *)v11;
        v11 = *(_QWORD *)(v11 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v10;
  }
LABEL_35:
  if ( *(_BYTE *)(v4 + 24) != 1 )
  {
    goto LABEL_60;
  }
  for ( i = v5 == *(_QWORD **)(*a1 + 8LL); !i; i = v18 == *(_QWORD **)(*a1 + 8LL) )
  {
    v18 = v7;
    if ( *((_BYTE *)v5 + 24) != 1 )
    {
      break;
    }
    v15 = (_BYTE *)*v7;
    v16 = v7 + 3;
    if ( v5 == (_QWORD *)*v7 )
    {
      v15 = (_BYTE *)v7[2];
      if ( !v15[24] )
      {
        v15[24] = 1;
        *v16 = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
          (__int64)a1,
          (__int64)v7);
        v15 = (_BYTE *)v7[2];
      }
      if ( !v15[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
            v15[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
              (__int64)a1,
              v15);
            v15 = (_BYTE *)v7[2];
          }
          v15[24] = *v16;
          *v16 = 1;
          *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
            (__int64)a1,
            (__int64)v7);
          break;
        }
LABEL_51:
        v15[24] = 0;
      }
    }
    else
    {
      if ( !v15[24] )
      {
        v15[24] = 1;
        *v16 = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate((__int64)a1, v7);
        v15 = (_BYTE *)*v7;
      }
      if ( !v15[25] )
      {
        v17 = *((_QWORD *)v15 + 2);
        if ( *(_BYTE *)(v17 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) == 1 )
          {
            *(_BYTE *)(v17 + 24) = 1;
            v15[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
              (__int64)a1,
              (__int64)v15);
            v15 = (_BYTE *)*v7;
          }
          v15[24] = *v16;
          *v16 = 1;
          *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate((__int64)a1, v7);
          break;
        }
        goto LABEL_51;
      }
    }
    v5 = v18;
    v7 = (_QWORD *)v7[1];
  }
  *((_BYTE *)v5 + 24) = 1;
LABEL_60:
  v19 = a1[1];
  if ( v19 )
  {
    a1[1] = v19 - 1;
  }
  return v4;
}
