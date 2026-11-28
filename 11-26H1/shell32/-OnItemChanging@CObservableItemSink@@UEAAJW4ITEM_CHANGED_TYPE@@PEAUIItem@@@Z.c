/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1802652B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x180265394 (_lambda_7ef650f26fe411c1dbd48024cadbb3db_--__lambda_7ef650f26fe411c1dbd48024cadbb3db_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db_____lambda_7ef650f26fe411c1dbd48024cadbb3db__const_&_ @ 0x180375408 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db____.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItemSink::OnItemChanging(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  v11 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v12 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v13 = a2;
  v14 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v6 = *(_QWORD *)(a1 + 56);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db_____lambda_7ef650f26fe411c1dbd48024cadbb3db__const___(
    &v15,
    &v12);
  v7 = v15;
  if ( v15 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v15);
  else
    v8 = -2147024882;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v8;
}
