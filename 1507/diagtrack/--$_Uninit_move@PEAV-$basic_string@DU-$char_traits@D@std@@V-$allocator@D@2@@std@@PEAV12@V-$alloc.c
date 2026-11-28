/*
 * XREFs of ??$_Uninit_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180074A80
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180074508 (-_Reallocate@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001CF00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void **__fastcall std::_Uninit_move<std::string *,std::string *,std::allocator<std::string>,std::string>(
        _QWORD *a1,
        _QWORD *a2,
        void **a3)
{
  void **v3; // rbx
  _QWORD *v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          std::string::string(v3, v5);
        v3 += 4;
        v8 = v3;
        v5 += 4;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 4 )
    {
      if ( (unsigned __int64)i[3] >= 0x10 )
        operator delete(*i);
      i[3] = (void *)15;
      i[2] = 0LL;
      *(_BYTE *)i = 0;
    }
    throw;
  }
  return v3;
}
