/*
 * XREFs of ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1803A5970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC264 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _lambda_7796928df596cdcd5ac50bbbdd6a7664_::operator() @ 0x1803A522C (_lambda_7796928df596cdcd5ac50bbbdd6a7664_--operator().c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c7b7c170d4cf92494d22a5babe338d1b_,_lambda_7796928df596cdcd5ac50bbbdd6a7664_>::OnStoryboardStatusChanged(
        __int64 a1,
        volatile int *a2,
        int a3)
{
  volatile int *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  CEdgeUiInput *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10, a2);
    if ( (*(int (__fastcall **)(volatile int *, CEdgeUiInput **, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v10, 0LL) >= 0 )
    {
      v11[0] = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v10, v11) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11[0] + 40LL))(v11[0]);
      Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(v11);
    }
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*(_QWORD *)(a1 + 40));
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10, v5);
  }
  else if ( a3 == 5 )
  {
    lambda_7796928df596cdcd5ac50bbbdd6a7664_::operator()((unsigned int *)(a1 + 24));
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  }
  return 0LL;
}
