/*
 * XREFs of ??$_Append@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18029091C
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801EBEDC (--$get_runtime_activation_factory_impl@$00@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUgu.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801F2E90 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x180290694 (-WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x1802FAF54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802FAF54.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804D4A3C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@Z @ 0x1802F7308 (--$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@-$basic_string@GU-$cha.c)
 */

_QWORD *__fastcall std::wstring::_Append<unsigned short>(_QWORD *Src, const void *a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // rsi
  _QWORD *v8; // rdi

  v4 = Src[2];
  if ( a3 > Src[3] - v4 )
    return (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_1bfaa585ec266144db0a5dd63d24675b_,unsigned short const *,unsigned __int64>(
                       Src,
                       a3);
  v5 = Src[3] < 7uLL;
  v6 = Src[3] == 7LL;
  v7 = v4 + a3;
  Src[2] = v4 + a3;
  if ( v5 || v6 )
    v8 = Src;
  else
    v8 = (_QWORD *)*Src;
  memmove_0((char *)v8 + 2 * v4, a2, 2 * a3);
  *((_WORD *)v8 + v7) = 0;
  return Src;
}
