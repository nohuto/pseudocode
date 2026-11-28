/*
 * XREFs of ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800B21EC
 * Callers:
 *     ?push_back@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x1800B22C8 (-push_back@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VIS.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@V12@@std@@YAPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B217C (--$_Uninit_move@PEAV-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void **__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reallocate(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  void **v4; // rbx
  __int64 v5; // rcx
  void **v6; // r12
  void **v7; // rsi
  __int64 v8; // r15
  void **result; // rax
  void **v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (void **)operator new(8 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>,std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v10);
    throw;
  }
  v6 = (void **)a1[1];
  v7 = (void **)*a1;
  v8 = (__int64)((__int64)v6 - *a1) >> 3;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      if ( *v7 )
        operator delete(*v7);
      ++v7;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (unsigned __int64)&v4[a2];
  result = &v4[v8];
  a1[1] = (unsigned __int64)result;
  *a1 = (unsigned __int64)v4;
  return result;
}
