/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18001881C
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180017A64 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  void *v8; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v4 = (char *)operator new(a2);
    v8 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v6];
  *(_QWORD *)(a1 + 8) = &v4[v6];
  *(_QWORD *)a1 = v4;
  return result;
}
