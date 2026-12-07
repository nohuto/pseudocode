/*
 * XREFs of wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5__&_enum_Windows::Internal::Shell::Holographic::ShellState_const_&_
 * Callers:
 *     wistd::__function::__func__lambda_cfd27ea05118e91876b01966f7f941a5__void___cdecl(enum_Windows::Internal::Shell::Holographic::ShellState_const_&)_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _lambda_7c0ea6bcd92fa0f22b391c2e3237e792_::_lambda_7c0ea6bcd92fa0f22b391c2e3237e792_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba7657056a16329b8a6e21579ce82d14___
 */

__int64 __fastcall wistd::__invoke_void_return_wrapper_void_::__call__lambda_cfd27ea05118e91876b01966f7f941a5____enum_Windows::Internal::Shell::Holographic::ShellState_const___(
        __int64 *a1,
        _DWORD *a2)
{
  volatile int *v2; // rbx
  volatile int *v3; // rdx
  __int128 v4; // xmm0
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  volatile int *v8; // rdx
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(volatile int **)(*a1 + 616);
  v4 = *(_OWORD *)lambda_7c0ea6bcd92fa0f22b391c2e3237e792_::_lambda_7c0ea6bcd92fa0f22b391c2e3237e792_(
                    (__int64)v9,
                    *a1,
                    a2);
  if ( v2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 11), v3);
  }
  v11[0] = v2;
  v10 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)v11, v3);
  Windows::Internal::ComTaskPool::QueueTask__lambda_ba7657056a16329b8a6e21579ce82d14___(v5, 0, v6, (__int64)&v10);
  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v11);
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(
             (__int64)v2,
             v8);
  }
  return result;
}
