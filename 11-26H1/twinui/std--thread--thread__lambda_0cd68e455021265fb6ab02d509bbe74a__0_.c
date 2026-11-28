/*
 * XREFs of std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_ @ 0x18027E494
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18027FD90 (-_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClient.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______ @ 0x18027E6E4 (std--unique_ptr_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std--default_delete_std--.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rax
  _OWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = operator new(0x10uLL);
  *v4 = *a2;
  v7 = v4;
  v5 = _o__beginthreadex(
         0LL,
         0LL,
         std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_,
         v4,
         0,
         a1 + 8);
  *(_QWORD *)a1 = v5;
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 8) = 0;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18027E527LL);
  }
  v7 = 0LL;
  std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______(&v7);
  return a1;
}
