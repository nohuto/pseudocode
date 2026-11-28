/*
 * XREFs of ?_Destroy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@0@Z @ 0x18026CBC4
 * Callers:
 *     ?_Tidy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180063A70 (-_Tidy@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINavig.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18026DC10 (-_Reallocate@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@U.c)
 *     ?erase@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x18026DD70 (-erase@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINavig.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Destroy(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4++);
    while ( v4 != a3 );
  }
  return result;
}
