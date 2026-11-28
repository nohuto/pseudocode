/*
 * XREFs of ??E?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18002AA38
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x1800291F0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x18009D9CC (--E-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV.c)
 * Callees:
 *     <none>
 */

_QWORD **__fastcall std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>,std::_Iterator_base0>::operator++(
        _QWORD **a1)
{
  _QWORD **result; // rax

  result = a1;
  *a1 = (_QWORD *)**a1;
  return result;
}
