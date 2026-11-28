/*
 * XREFs of ??4?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D2518
 * Callers:
 *     ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802D2A90 (-UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAAXXZ @ 0x1802D3008 (-clear@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@win.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx

  if ( a1 != a2 )
  {
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::clear();
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v4 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
    v5 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 8) = v4;
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v5;
    v7 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 16) = v6;
    v8 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v7;
    v9 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) = v8;
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v9;
    v11 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 32) = v10;
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v11;
    v13 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 40) = v12;
    v14 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = v13;
    v15 = *(_QWORD *)(a2 + 56);
    *(_QWORD *)(a2 + 48) = v14;
    v16 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v15;
    *(_QWORD *)(a2 + 56) = v16;
  }
  return a1;
}
