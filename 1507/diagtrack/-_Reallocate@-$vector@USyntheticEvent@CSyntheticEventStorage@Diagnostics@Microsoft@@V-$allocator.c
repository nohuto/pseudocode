/*
 * XREFs of ?_Reallocate@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064C50
 * Callers:
 *     ?_Reserve@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064B7C (-_Reserve@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator@US.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180065240 (--$_Uninit_move@PEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@PEAU1234@V-$all.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 result; // rax
  void *v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (char *)operator new(40 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent *,Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent *,std::allocator<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>,Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>(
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
  v8 = (v6 - *a1) / 40;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(v7 + 8));
      v7 += 40LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[40 * a2];
  result = 5 * v8;
  a1[1] = &v4[40 * v8];
  *a1 = v4;
  return result;
}
