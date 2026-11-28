/*
 * XREFs of ?_Reallocate@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800C5CBC
 * Callers:
 *     ?_Reserve@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800C5DB4 (-_Reserve@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@@IE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUDisplayResolutionEntry@@PEAU1@V?$allocator@UDisplayResolutionEntry@@@std@@U1@@std@@YAPEAUDisplayResolutionEntry@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UDisplayResolutionEntry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B669C (--$_Uninit_move@PEAUDisplayResolutionEntry@@PEAU1@V-$allocator@UDisplayResolutionEntry@@@std@@U1.c)
 */

__int64 __fastcall std::vector<DisplayResolutionEntry>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // r14
  __int64 result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1555555555555555LL || (v4 = operator new(12 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<DisplayResolutionEntry *,DisplayResolutionEntry *,std::allocator<DisplayResolutionEntry>,DisplayResolutionEntry>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 12;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)v4 + 12 * a2;
  result = 3 * v5;
  a1[1] = (__int64)v4 + 12 * v5;
  *a1 = (__int64)v4;
  return result;
}
