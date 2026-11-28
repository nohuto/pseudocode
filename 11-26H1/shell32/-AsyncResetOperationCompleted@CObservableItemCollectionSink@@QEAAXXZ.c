/*
 * XREFs of ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QEAAXXZ @ 0x180377C78
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x18037A6A0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const_&_ @ 0x18037558C (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58____.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::AsyncResetOperationCompleted(CObservableItemCollectionSink *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  CObservableItemCollectionSink *v4; // [rsp+20h] [rbp-28h] BYREF
  CObservableItemCollectionSink *v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 26) = 0;
  v5 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
  v4 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v4);
  v2 = *((_QWORD *)this + 7);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const___(
    &v6,
    &v4);
  v3 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, v6);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
