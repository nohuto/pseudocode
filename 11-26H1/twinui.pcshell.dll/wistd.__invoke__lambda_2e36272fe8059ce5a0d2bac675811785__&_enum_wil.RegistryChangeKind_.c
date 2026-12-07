/*
 * XREFs of wistd::__invoke__lambda_2e36272fe8059ce5a0d2bac675811785__&_enum_wil::RegistryChangeKind_
 * Callers:
 *     wistd::__function::__func__lambda_2e36272fe8059ce5a0d2bac675811785__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b82422c86d7ccda9967e06660bac40e9_____lambda_b82422c86d7ccda9967e06660bac40e9___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__invoke__lambda_2e36272fe8059ce5a0d2bac675811785____enum_wil::RegistryChangeKind_(
        __int64 *a1,
        volatile signed __int32 *a2)
{
  unsigned int v2; // edi
  volatile signed __int32 **v3; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = *a1;
  v2 = *(_DWORD *)(v7 + 1588);
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b82422c86d7ccda9967e06660bac40e9_____lambda_b82422c86d7ccda9967e06660bac40e9___(
         &v8,
         &v7);
  v4 = (__int64)*v3;
  *v3 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v5);
  }
  result = SHTaskPoolQueueTask(3LL, 2LL, v2, 0LL, v4, 0LL);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
