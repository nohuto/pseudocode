/*
 * XREFs of ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Internal@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@Z @ 0x1803C7D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFA60 (--$CopyLocal@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@-$GitPtrSupportsAgile@U.c)
 *     ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFBC8 (--$CopyLocal@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Int.c)
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10[3])(_QWORD, GUID *, _BYTE *); // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = (__int64 (__fastcall ***)(_QWORD, GUID *, _BYTE *))-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<HSTRING__ *>>::CopyLocal<Windows::Foundation::Collections::IVector<HSTRING__ *>>(
             v7,
             (__int64 *)v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
               (__int64 *)(a1 + 24),
               &v11);
      else
        a3 = 0;
    }
  }
  v8 = lambda_b6a5903c4771fd0e50f111a136760406_::operator()((HWND *)(a1 + 32), a2, a3, v10[0], v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
