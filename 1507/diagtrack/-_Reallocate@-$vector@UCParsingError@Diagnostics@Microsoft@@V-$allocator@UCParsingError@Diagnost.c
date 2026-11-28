/*
 * XREFs of ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D80A4
 * Callers:
 *     ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D7FF4 (-_Reserve@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostics.c)
 * Callees:
 *     ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D8240 (--$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocator@UCParsingError@Dia.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CParsingError>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  char *result; // rax
  void *v10; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = (char *)operator new(48 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v10);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = (v6 - *a1) / 48;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
        operator delete(*(void **)v7);
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_WORD *)v7 = 0;
      v7 += 48LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[48 * a2];
  result = &v4[48 * v8];
  a1[1] = result;
  *a1 = v4;
  return result;
}
