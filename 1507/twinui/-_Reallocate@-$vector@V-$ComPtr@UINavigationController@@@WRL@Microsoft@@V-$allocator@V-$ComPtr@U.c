/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18026DC10
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18026DCF4 (-_Reserve@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINa.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 *     ?_Destroy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@0@Z @ 0x18026CBC4 (-_Destroy@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINa.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18026CFB4 (--$_Uninit_move@PEAV-$ComPtr@UINavigationController@@@WRL@Microsoft@@PEAV123@V-$allocator@V-$Com.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *result; // rax
  __int64 *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (__int64 *)operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<INavigationController> *,Microsoft::WRL::ComPtr<INavigationController> *,std::allocator<Microsoft::WRL::ComPtr<INavigationController>>,Microsoft::WRL::ComPtr<INavigationController>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
  {
    std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Destroy(v5, *(__int64 **)a1, *(__int64 **)(a1 + 8));
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v6];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
