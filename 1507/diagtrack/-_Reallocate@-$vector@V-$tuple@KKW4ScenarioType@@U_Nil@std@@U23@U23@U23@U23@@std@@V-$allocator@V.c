/*
 * XREFs of ?_Reallocate@?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@std@@IEAAX_K@Z @ 0x180036120
 * Callers:
 *     ?_Reserve@?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@std@@IEAAX_K@Z @ 0x180035FA8 (-_Reserve@-$vector@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V-$allocator@V-$t.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@V12@@std@@YAPEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180037AC4 (--$_Uninit_move@PEAV-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@PEAV12@V-$allocat.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1555555555555555LL || (v4 = (char *)operator new(12 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = (a1[1] - *a1) / 12LL;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[12 * a2];
  result = 3 * v6;
  a1[1] = &v4[12 * v6];
  *a1 = v4;
  return result;
}
