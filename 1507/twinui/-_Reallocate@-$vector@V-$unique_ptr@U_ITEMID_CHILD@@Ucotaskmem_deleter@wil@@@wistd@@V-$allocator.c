/*
 * XREFs of ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1801E9110
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801E7C7C (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAV12@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@V12@@std@@YAPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E1C78 (--$_Uninit_move@PEAV-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAV12@V-$alloc.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAXPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@0@Z @ 0x1801E72D4 (-_Destroy@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator@V-.c)
 */

LPVOID *__fastcall std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Reallocate(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  LPVOID *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  LPVOID *result; // rax
  LPVOID *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (LPVOID *)operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter> *,wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter> *,std::allocator<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>,wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
  {
    std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Destroy(v5, (LPVOID *)*a1, (LPVOID *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (unsigned __int64)&v4[a2];
  result = &v4[v6];
  a1[1] = (unsigned __int64)result;
  *a1 = (unsigned __int64)v4;
  return result;
}
