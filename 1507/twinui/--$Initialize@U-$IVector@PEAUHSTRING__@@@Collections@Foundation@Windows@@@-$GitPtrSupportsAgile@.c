/*
 * XREFs of ??$Initialize@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@@Z @ 0x1803B07D8
 * Callers:
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B62E8 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<HSTRING__ *>>::Initialize<Windows::Foundation::Collections::IVector<HSTRING__ *>>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
