/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DE30
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DF2C (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001DDAC (--$_Uninit_move@PEAU-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V-.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  _BYTE *v4; // rbx
  __int64 v5; // rcx
  __int64 *v6; // r12
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 result; // rax
  void *v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = operator new(24 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v10);
    throw;
  }
  v6 = *(__int64 **)(a1 + 8);
  v7 = *(__int64 **)a1;
  v8 = ((__int64)v6 - *(_QWORD *)a1) / 24;
  if ( *(_QWORD *)a1 )
  {
    while ( v7 != v6 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v7 + 1);
      v7 += 3;
    }
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[24 * a2];
  result = 3 * v8;
  *(_QWORD *)(a1 + 8) = &v4[24 * v8];
  *(_QWORD *)a1 = v4;
  return result;
}
