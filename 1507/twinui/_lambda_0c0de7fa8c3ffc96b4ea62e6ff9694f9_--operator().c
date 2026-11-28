/*
 * XREFs of _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator() @ 0x1803B9BF8
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Z @ 0x1803C7D10 (-Run@-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Intern.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1803B9BA4 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?IUnknown_Close@@YAXPEAUIUnknown@@@Z @ 0x1803C36BC (-IUnknown_Close@@YAXPEAUIUnknown@@@Z.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x1803DB9CC (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator()(_QWORD *a1, LPSTREAM **a2)
{
  int v4; // ebp
  __int64 v5; // rsi
  struct IUnknown *v6; // rdi
  volatile int *MarshaledInterface; // rax
  volatile int *v8; // rdx
  struct IUnknown *v10; // [rsp+60h] [rbp+8h] BYREF
  LPSTREAM *v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = CreateRandomAccessStreamOnFile(
         *(_QWORD *)(a1[1] + 56LL),
         0LL,
         &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v10,
         -2LL);
  if ( v4 >= 0 )
  {
    v5 = a1[3];
    v6 = v10;
    if ( *(struct IUnknown **)(v5 + 72) != v10 )
    {
      if ( v10 )
        ((void (__fastcall *)(struct IUnknown *))v10->AddRef)(v10);
      v11 = *(LPSTREAM **)(v5 + 72);
      *(_QWORD *)(v5 + 72) = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    MarshaledInterface = (volatile int *)CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                                           (struct AgileGitPtr *)(a1 + 2),
                                           (AgileGitPtr *)&v11);
    CMarshaledInterface::operator=(a2 + 3, MarshaledInterface);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v11, v8);
    v4 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a2, v4);
    if ( v4 < 0 )
      IUnknown_Close(v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v4;
}
