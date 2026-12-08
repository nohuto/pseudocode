/*
 * XREFs of CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&_
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___(
        __int64 a1,
        int a2,
        unsigned int a3,
        volatile int **a4)
{
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v7 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand_____lambda_ec1faf3780b50c0982032afb3f78ef2c__const___(
         &v15,
         a4);
  v9 = *v7;
  *v7 = 0LL;
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v10,
      v8);
  }
  v15 = *(_QWORD *)(a1 + 48);
  v14[0] = 0LL;
  *(_QWORD *)(a1 + 48) = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    return 2147942414LL;
  }
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           a3,
           v11,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v13,
           (char *)(a1 + 24));
}
