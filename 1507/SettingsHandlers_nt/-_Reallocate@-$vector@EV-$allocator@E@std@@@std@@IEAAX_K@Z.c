/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18010A674
 * Callers:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18010AAD0 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v4 = (char *)operator new(a2);
    v7 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v5];
  *(_QWORD *)(a1 + 8) = &v4[v5];
  *(_QWORD *)a1 = v4;
  return result;
}
