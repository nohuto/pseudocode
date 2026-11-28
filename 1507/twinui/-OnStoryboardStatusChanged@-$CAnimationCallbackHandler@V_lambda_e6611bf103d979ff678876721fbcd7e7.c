/*
 * XREFs of ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804D4F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC264 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _lambda_e6611bf103d979ff678876721fbcd7e7_::operator() @ 0x1804D3A00 (_lambda_e6611bf103d979ff678876721fbcd7e7_--operator().c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>::OnStoryboardStatusChanged(
        __int64 a1,
        volatile int *a2,
        int a3)
{
  char v3; // di
  volatile int *v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  CEdgeUiInput *v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-10h] BYREF

  v3 = 1;
  if ( a3 == 1 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, a2);
    if ( (*(int (__fastcall **)(volatile int *, CEdgeUiInput **, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v11, 0LL) >= 0 )
    {
      v12[0] = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v11, v12) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 40LL))(v12[0]);
      Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(v12);
    }
    lambda_e6611bf103d979ff678876721fbcd7e7_::operator()((_BYTE **)(a1 + 16), v3);
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 40LL))(*(_QWORD *)(a1 + 40));
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v6);
  }
  else if ( a3 == 5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 184LL) + 152LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 184LL),
      0LL);
    v8 = *(_QWORD *)(a1 + 40);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  }
  return 0LL;
}
