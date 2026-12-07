/*
 * XREFs of std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = operator new(16LL);
  *v4 = *a2;
  v8 = v4;
  LODWORD(v7) = 0;
  v5 = _o__beginthreadex(
         0LL,
         0LL,
         (__int64)std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_,
         (__int64)v4,
         v7,
         a1 + 8);
  *(_QWORD *)a1 = v5;
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 8) = 0;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
    JUMPOUT(0x18027E527LL);
  }
  v8 = 0LL;
  std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______(&v8);
  return a1;
}
