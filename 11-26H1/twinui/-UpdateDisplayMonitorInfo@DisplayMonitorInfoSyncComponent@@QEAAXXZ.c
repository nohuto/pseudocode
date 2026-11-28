/*
 * XREFs of ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802D2A90
 * Callers:
 *     ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ @ 0x1802D1B40 (-UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801709B4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x180265208 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA@XZ @ 0x1802D0BF0 (--1-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D2518 (--4-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@.c)
 *     ?GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA?AV?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@XZ @ 0x1802D26EC (-GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA-AV-$unordered_map@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DisplayMonitorInfoSyncComponent::UpdateDisplayMonitorInfo(DisplayMonitorInfoSyncComponent *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rdi
  __int64 *i; // rbx
  __int64 v5; // rcx
  int v6; // eax
  const unsigned __int8 **v7; // rdi
  const unsigned __int8 *j; // rbx
  __int64 appended; // rax
  __int64 v10; // rcx
  int v11; // eax
  _QWORD v12[3]; // [rsp+28h] [rbp-89h] BYREF
  int v13; // [rsp+40h] [rbp-71h] BYREF
  __int128 v14; // [rsp+48h] [rbp-69h]
  __int64 v15; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+60h] [rbp-51h]
  _OWORD v17[6]; // [rsp+98h] [rbp-19h] BYREF
  int v18; // [rsp+118h] [rbp+67h] BYREF

  DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection((__int64)&v15);
  v3 = v16;
  for ( i = (__int64 *)*v16; i != v3; i = (__int64 *)*i )
  {
    v5 = *(_QWORD *)this;
    LODWORD(v12[0]) = 0;
    *(_OWORD *)&v12[1] = 0LL;
    v17[0] = *(_OWORD *)(i + 3);
    v17[1] = *(_OWORD *)(i + 5);
    v17[2] = *(_OWORD *)(i + 7);
    v17[3] = *(_OWORD *)(i + 9);
    v17[4] = *(_OWORD *)(i + 11);
    v17[5] = *(_OWORD *)(i + 13);
    v6 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v5 + 48LL))(v5, v17);
    winrt::check_hresult(&v18, v6, (__int64)v12);
  }
  v7 = (const unsigned __int8 **)*((_QWORD *)this + 2);
  for ( j = *v7; j != (const unsigned __int8 *)v7; j = *(const unsigned __int8 **)j )
  {
    appended = std::_Fnv1a_append_bytes(v2, j + 16, 8uLL);
    if ( !std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
            &v15,
            v12,
            (_QWORD *)j + 2,
            appended)[1] )
    {
      v10 = *(_QWORD *)this;
      v13 = 0;
      v14 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, *((_QWORD *)j + 2));
      winrt::check_hresult(&v18, v11, (__int64)&v13);
    }
  }
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::operator=(
    (__int64)this + 8,
    (__int64)&v15);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>(&v15);
}
