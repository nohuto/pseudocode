/*
 * XREFs of ??$_Append@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@Z
 *     memmove_0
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
  {
    return std::wstring::_Reallocate_grow_by<_lambda_1bfaa585ec266144db0a5dd63d24675b_,unsigned short const *,unsigned __int64>(
             Src,
             a3,
             a3,
             a2,
             a3);
  }
  v5 = Src[3] < 7uLL;
  v6 = Src[3] == 7LL;
  v7 = v4 + a3;
  Src[2] = v4 + a3;
  if ( v5 || v6 )
  {
    v8 = Src;
  }
  else
  {
    v8 = (_QWORD *)*Src;
  }
  memmove_0((char *)v8 + 2 * v4, a2, 2 * a3);
  *((_WORD *)v8 + v7) = 0;
  return Src;
}
