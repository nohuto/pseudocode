/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18005A8BC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18012B6A8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@Z @ 0x18005AE48 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@Z @ 0x18005AE9C (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18013B6F4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 ***v5; // rcx
  __int64 *v6; // rdi
  __int64 *i; // rdx
  __int64 *j; // rax
  __int64 **v9; // r10
  __int64 *v10; // r9
  __int64 *v11; // rax
  char v12; // r11
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 *v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // rcx
  __int64 *v23; // [rsp+50h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 ***)(a3 + 2);
  v6 = a3;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = j;
  }
  v23 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
    goto LABEL_11;
  }
  if ( *((_BYTE *)*v5 + 25) )
  {
    v9 = (__int64 **)*v6;
    goto LABEL_11;
  }
  v9 = (__int64 **)i[2];
  if ( i == v6 )
  {
LABEL_11:
    v10 = (__int64 *)v6[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v9;
    }
    else if ( (__int64 *)*v10 == v6 )
    {
      *v10 = (__int64)v9;
    }
    else
    {
      v10[2] = (__int64)v9;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v17 = v10;
      }
      else
      {
        v22 = *v9;
        v17 = (__int64 *)v9;
        while ( !*((_BYTE *)v22 + 25) )
        {
          v17 = v22;
          v22 = (__int64 *)*v22;
        }
      }
      *(_QWORD *)*a1 = v17;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = v10;
      }
      else
      {
        v20 = v9[2];
        v11 = (__int64 *)v9;
        while ( !*((_BYTE *)v20 + 25) )
        {
          v11 = v20;
          v20 = (__int64 *)v20[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v11;
    }
    goto LABEL_21;
  }
  *(_QWORD *)(*v6 + 8) = i;
  *i = *v6;
  if ( i == (__int64 *)*v5 )
  {
    v10 = i;
  }
  else
  {
    v10 = (__int64 *)i[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    *v10 = (__int64)v9;
    i[2] = (__int64)*v5;
    (*v5)[1] = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v21 = (__int64 **)v6[1];
    if ( *v21 == v6 )
      *v21 = i;
    else
      v21[2] = i;
  }
  i[1] = v6[1];
  v19 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v19;
LABEL_21:
  v12 = 1;
  if ( *((_BYTE *)v6 + 24) == 1 )
  {
    while ( 1 )
    {
      if ( v9 == *(__int64 ***)(*a1 + 8LL) || *((_BYTE *)v9 + 24) != v12 )
      {
LABEL_47:
        *((_BYTE *)v9 + 24) = v12;
        break;
      }
      v18 = *v10;
      if ( v9 == (__int64 **)*v10 )
      {
        v18 = v10[2];
        if ( !*(_BYTE *)(v18 + 24) )
        {
          *(_BYTE *)(v18 + 24) = v12;
          *((_BYTE *)v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(
            a1,
            v10);
          v18 = v10[2];
        }
        if ( !*(_BYTE *)(v18 + 25) )
        {
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != v12 || *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != v12 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) == v12 )
            {
              *(_BYTE *)(*(_QWORD *)v18 + 24LL) = v12;
              *(_BYTE *)(v18 + 24) = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(a1);
              v18 = v10[2];
            }
            *(_BYTE *)(v18 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = v12;
            *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = v12;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(
              a1,
              v10);
            goto LABEL_47;
          }
          goto LABEL_42;
        }
      }
      else
      {
        if ( !*(_BYTE *)(v18 + 24) )
        {
          *(_BYTE *)(v18 + 24) = v12;
          *((_BYTE *)v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(a1);
          v18 = *v10;
        }
        if ( !*(_BYTE *)(v18 + 25) )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != v12 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != v12 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == v12 )
            {
              *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = v12;
              *(_BYTE *)(v18 + 24) = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(
                a1,
                v18);
              v18 = *v10;
            }
            *(_BYTE *)(v18 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = v12;
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = v12;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(a1);
            goto LABEL_47;
          }
LABEL_42:
          *(_BYTE *)(v18 + 24) = 0;
        }
      }
      v9 = (__int64 **)v10;
      v10 = (__int64 *)v10[1];
    }
  }
  v13 = (volatile signed __int32 *)v6[6];
  if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v13);
  }
  v14 = v6[4];
  if ( v14 )
  {
    v6[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  operator delete(v6);
  v15 = a1[1];
  if ( v15 )
    a1[1] = v15 - 1;
  *a2 = v23;
  return a2;
}
