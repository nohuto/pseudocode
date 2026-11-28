/*
 * XREFs of ??$CopyLocal@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFA60
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Internal@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@Z @ 0x1803C7D60 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<HSTRING__ *>>::CopyLocal<Windows::Foundation::Collections::IVector<HSTRING__ *>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v7 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    *a2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    return (unsigned int)-2147024809;
  }
  return v5;
}
