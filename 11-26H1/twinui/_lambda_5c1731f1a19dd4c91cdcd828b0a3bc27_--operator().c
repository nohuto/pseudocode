/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x180119D90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::Run @ 0x18011A9C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011A9FC (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011AB54 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  int (__fastcall *v3)(__int64, HSTRING *); // rbx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rbx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs **); // rbx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct Windows::ApplicationModel::Actions::IActionActivationInfo **); // rbx
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64, HSTRING *); // rbx
  CActionExecutionBroker *v13; // rcx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, struct Windows::ApplicationModel::Actions::IActionActivationInfo **); // rbx
  HSTRING v18[3]; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v19; // [rsp+70h] [rbp+28h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v20; // [rsp+78h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+38h] BYREF
  HSTRING v22; // [rsp+88h] [rbp+40h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v1 + 48LL);
  WindowsDeleteString(0LL);
  v22 = 0LL;
  if ( v3(v1, &v22) < 0 )
    goto LABEL_12;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v4 + 56LL);
  WindowsDeleteString(0LL);
  v18[0] = 0LL;
  v6 = v5(v4, v18);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs **))(*(_QWORD *)v7 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v6 = v8(v7, &v20);
    if ( v6 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v19 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))(*(_QWORD *)v9 + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v6 = v10(v9, &v19);
      if ( v6 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 8);
        v12 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 72LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v12(v11, &string);
        v13 = *(CActionExecutionBroker **)a1;
        if ( v18[0] )
          v14 = CActionExecutionBroker::_ExecuteAction(v13, v22, v18[0], v20, v19, string);
        else
          v14 = CActionExecutionBroker::_ExecuteDefault(v13, v22, v20, v19, string);
        v6 = v14;
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  WindowsDeleteString(v18[0]);
  if ( v6 < 0 )
  {
LABEL_12:
    v15 = *(_QWORD *)(a1 + 8);
    v19 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))(*(_QWORD *)v15 + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    v6 = v16(v15, &v19);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *))(*(_QWORD *)v19 + 56LL))(v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
  WindowsDeleteString(v22);
  return (unsigned int)v6;
}
