/*
 * XREFs of ??1?$list@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@2@@std@@QEAA@XZ @ 0x1804D2D9C
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$18 @ 0x1805CDC83 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$18.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801FD29C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindo.c)
 */

void __fastcall std::list<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>>::~list<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>>(
        _QWORD **a1)
{
  std::_List_node<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)0x20);
}
