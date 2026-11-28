/*
 * XREFs of ?_Reallocate@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800830E0
 * Callers:
 *     ?_Reserve@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083030 (-_Reserve@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagnos.c)
 * Callees:
 *     ??$_Uninit_move@PEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800839E4 (--$_Uninit_move@PEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@V-$allocator@UBackgroundTrace.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = (char *)operator new(48 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::BackgroundTrace *,Microsoft::Diagnostics::BackgroundTrace *,std::allocator<Microsoft::Diagnostics::BackgroundTrace>,Microsoft::Diagnostics::BackgroundTrace>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = (a1[1] - *a1) / 48LL;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[48 * a2];
  result = &v4[48 * v6];
  a1[1] = result;
  *a1 = v4;
  return result;
}
