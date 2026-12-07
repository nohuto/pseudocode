/*
 * XREFs of ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
int *__fastcall _lambda_69a5828deaba8899876eb1b8b82959c1_::operator()(__int64 a1)
{
  unsigned int *v2; // rbx
  int *result; // rax
  __int64 *v4; // rax
  _DWORD *v5; // rbx
  IUnknown *v6; // rcx
  IUnknown *pUnk; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-10h] BYREF

  pUnk = 0LL;
  v2 = **(unsigned int ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
                             (__int64 *)&pUnk,
                             v2);
  result = *(int **)(a1 + 16);
  if ( *result >= 0 )
  {
    v8 = *(__int64 **)(a1 + 8);
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v8);
    v5 = *(_DWORD **)(a1 + 16);
    result = (int *)Microsoft::WRL::AsAgile<IUnknown>(pUnk, (IAgileReference **)v4);
    *v5 = (_DWORD)result;
  }
  v6 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    return (int *)((__int64 (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return result;
}
