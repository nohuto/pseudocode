/*
 * XREFs of ??$_Emplace@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@_N@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@8@@Z @ 0x1804F9938
 * Callers:
 *     ?Insert@?$map_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@Uhstring@3@@winrt@@QEAA_NAEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@AEBUhstring@2@@Z @ 0x1804FBCF0 (-Insert@-$map_base@U-$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18015CCE4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4WallpaperAttribute@DesktopSpotligh.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801CE3F8 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18030AE2C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Find_lower_bound@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@Z @ 0x1804F9ACC (--$_Find_lower_bound@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@-$_Tree@V.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1804FA2A0 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4WallpaperAttribute@DesktopSpotligh.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,0>>::_Emplace<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const &,winrt::hstring const &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        winrt::impl **a4)
{
  __int64 v8; // rax
  _DWORD *v9; // r8
  __int128 v10; // xmm6
  __int64 v11; // rdx
  __int64 v12; // rbx
  _DWORD *v13; // rdi
  _OWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF

  v8 = std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,0>>::_Find_lower_bound<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>(
         a1,
         v15);
  v10 = *(_OWORD *)v8;
  v11 = *(_QWORD *)(v8 + 16);
  if ( *(_BYTE *)(v11 + 25) || *v9 < *(_DWORD *)(v11 + 32) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v12 = *a1;
    v15[0] = (unsigned __int64)a1;
    v13 = operator new(0x30uLL);
    *((_QWORD *)&v15[0] + 1) = v13;
    v13[8] = *a3;
    winrt::hstring::hstring((winrt::hstring *)(v13 + 10), a4);
    *(_QWORD *)v13 = v12;
    *((_QWORD *)v13 + 1) = v12;
    *((_QWORD *)v13 + 2) = v12;
    *((_WORD *)v13 + 12) = 0;
    *((_QWORD *)&v15[0] + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>>>(v15);
    v15[0] = v10;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>::_Insert_node(
                      (__int64)a1,
                      (__int64)v15,
                      (__int64)v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
