/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180063A70
 * Callers:
 *     ??_GNavigationControllerStatics@@UEAAPEAXI@Z @ 0x180061DE0 (--_GNavigationControllerStatics@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UINavigationController@@@WRL@Microsoft@@0@Z @ 0x18026CBC4 (-_Destroy@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINa.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
