/*
 * XREFs of ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall _lambda_7ef6cf09cd6767662dbbd6a639c92cb6_::operator()(__int64 a1)
{
  HSTRING **v1; // rax
  HSTRING *v3; // rbx
  HSTRING *v4; // rdi
  int v5; // eax
  IUnknown *v6; // rbx
  int *result; // rax
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(HSTRING ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
         (CLaunchActivatedEventArgs **)&pUnk,
         v4,
         v3);
  v6 = pUnk;
  **(_DWORD **)(a1 + 16) = v5;
  result = *(int **)(a1 + 16);
  if ( *result >= 0 )
  {
    pUnk = *(IUnknown **)(a1 + 8);
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&pUnk);
    v9 = *(_DWORD **)(a1 + 16);
    result = (int *)Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                      v6,
                      (IAgileReference **)v8);
    *v9 = (_DWORD)result;
  }
  if ( v6 )
  {
    return (int *)((__int64 (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return result;
}
