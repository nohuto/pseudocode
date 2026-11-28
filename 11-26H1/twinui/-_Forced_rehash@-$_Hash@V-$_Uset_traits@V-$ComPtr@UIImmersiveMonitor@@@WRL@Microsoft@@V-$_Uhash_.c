/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801709F0
 * Callers:
 *     ??$emplace@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18016F7A0 (--$emplace@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIIm.c)
 * Callees:
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800892CC (--R-$hash@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIImmersiveMoni.c)
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z @ 0x18016F0C8 (--$-RV-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@-$_Uhash_compare@V-$ComPtr@UIImmersiveM.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18016FEF4 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z @ 0x180170864 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 *v7; // r15
  __int64 *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 *v14; // rsi
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 *v18; // r15
  __int64 **v19; // r8
  struct IUnknown *v20; // r8
  _QWORD *v21; // rdx
  IUnknown_vtbl *v22; // rax
  _QWORD *v23; // rdx
  __int64 *v24; // rax
  unsigned __int64 v26; // [rsp+68h] [rbp+10h]
  _QWORD *v27; // [rsp+70h] [rbp+18h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v26 = v6;
  v7 = a1 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v5,
    v6);
  a1[6] = v5 - 1;
  a1[7] = v5;
  v27 = a1;
  v9 = *(_QWORD **)a1[1];
  v10 = v9;
  while ( v9 != (_QWORD *)v6 )
  {
    v10 = (_QWORD *)*v10;
    v11 = std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::operator()(
            (__int64)v8,
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v9 + 2);
    v12 = 2 * (a1[6] & v11);
    v13 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (a1[6] & v11)) == v6 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & v11)) = v9;
      *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
    }
    else
    {
      v14 = *(__int64 **)(v13 + 16 * (a1[6] & v11) + 8);
      if ( std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
             (__int64)v8,
             (struct IUnknown **)v9 + 2,
             (struct IUnknown **)v14 + 2) )
      {
        v18 = v14;
        while ( 1 )
        {
          v19 = (__int64 **)(v14 + 1);
          if ( *(__int64 **)(v13 + 8 * v12) == v18 )
            break;
          v14 = *v19;
          v18 = *v19;
          if ( !std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
                  (__int64)v8,
                  (struct IUnknown **)v9 + 2,
                  (struct IUnknown **)*v19 + 2) )
          {
            v20 = (struct IUnknown *)*v14;
            v21 = (_QWORD *)v9[1];
            *v21 = v10;
            v8 = (__int64 *)v10[1];
            *v8 = (__int64)v20;
            v22 = v20[1].__vftable;
            v22->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
            v20[1].__vftable = (IUnknown_vtbl *)v8;
            v10[1] = v21;
            v9[1] = v22;
            goto LABEL_16;
          }
        }
        v23 = (_QWORD *)v9[1];
        *v23 = v10;
        v24 = (__int64 *)v10[1];
        *v24 = (__int64)v14;
        v8 = *v19;
        *v8 = (__int64)v9;
        *v19 = v24;
        v10[1] = v23;
        v9[1] = v8;
        *(_QWORD *)(v13 + 8 * v12) = v9;
LABEL_16:
        v7 = a1 + 3;
      }
      else
      {
        v15 = (_QWORD *)*v14;
        if ( (_QWORD *)*v14 != v9 )
        {
          v16 = (_QWORD *)v9[1];
          *v16 = v10;
          v8 = (__int64 *)v10[1];
          *v8 = (__int64)v15;
          v17 = (_QWORD *)v15[1];
          *v17 = v9;
          v15[1] = v8;
          v10[1] = v16;
          v9[1] = v17;
        }
        *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
      }
      v6 = v26;
    }
    v9 = v10;
  }
  v27 = 0LL;
  return std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Clear_guard::~_Clear_guard(&v27);
}
