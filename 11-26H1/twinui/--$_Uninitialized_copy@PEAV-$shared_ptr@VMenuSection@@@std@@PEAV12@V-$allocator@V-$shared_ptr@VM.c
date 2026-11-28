/*
 * XREFs of ??$_Uninitialized_copy@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z @ 0x18023DD5C
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@VMenuSection@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@VMenuSection@@@1@1@Z @ 0x18023C6B0 (--$_Construct_n@AEBQEAV-$shared_ptr@VMenuSection@@@std@@AEBQEAV12@@-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x180147670 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 */

_QWORD *__fastcall std::_Uninitialized_copy<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  signed __int64 v4; // rax
  __int64 v5; // rcx

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v5 = *(_QWORD *)((char *)v3 + v4 + 8);
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      *v3 = *(_QWORD *)((char *)v3 + v4);
      v3[1] = *(_QWORD *)((char *)v3 + v4 + 8);
      v3 += 2;
    }
    while ( (char *)v3 + v4 != a2 );
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>((__int64)v3, (__int64)v3);
  return v3;
}
