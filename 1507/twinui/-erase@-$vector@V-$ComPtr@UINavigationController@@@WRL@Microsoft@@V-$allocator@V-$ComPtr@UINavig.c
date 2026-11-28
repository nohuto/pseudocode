/*
 * XREFs of ?erase@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x18026DD70
 * Callers:
 *     ?GameControllerRemoved@NavigationControllerStatics@@UEAAJPEAUIGameController@Input@Gaming@Windows@@@Z @ 0x18026D680 (-GameControllerRemoved@NavigationControllerStatics@@UEAAJPEAUIGameController@Input@Gaming@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Destroy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@0@Z @ 0x18026CBC4 (-_Destroy@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINa.c)
 */

__int64 **__fastcall std::vector<Microsoft::WRL::ComPtr<INavigationController>>::erase(
        __int64 a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *v3; // rbp
  __int64 *v4; // rbx
  __int64 *v5; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+18h]

  v13 = a3;
  v3 = *(__int64 **)(a1 + 8);
  v4 = a3 + 1;
  v5 = a3;
  while ( v4 != v3 )
  {
    v8 = 0LL;
    if ( &v12 != v4 )
    {
      v8 = *v4;
      *v4 = 0LL;
    }
    v9 = *v5;
    *v5 = v8;
    v12 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ++v5;
    ++v4;
  }
  std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Destroy(
    a1,
    (__int64 *)(*(_QWORD *)(a1 + 8) - 8LL),
    *(__int64 **)(a1 + 8));
  v10 = v13;
  *(_QWORD *)(a1 + 8) -= 8LL;
  *a2 = v10;
  return a2;
}
