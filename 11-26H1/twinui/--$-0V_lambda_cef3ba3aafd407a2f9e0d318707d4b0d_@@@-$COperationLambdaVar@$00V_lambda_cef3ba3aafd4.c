/*
 * XREFs of ??$?0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@PEAUIPickerInitializationInfo@@@Z @ 0x1802B44C4
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802BA030 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801085AC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v5; // rdi
  HRESULT AgileReference; // eax
  __int64 v7; // rbx
  char *v8; // r14
  _QWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  GUID *v11; // [rsp+48h] [rbp-20h] BYREF

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 8) = *a2;
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>((_QWORD *)(a1 + 16), a2 + 1);
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vftable';
  *(_DWORD *)(a1 + 24) = 0;
  v5 = (__int64 *)(a1 + 32);
  `eh vector constructor iterator'(
    (char *)(a1 + 32),
    8LL,
    2LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  v10[0] = a3;
  v10[1] = 0LL;
  v11 = &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00;
  AgileReference = 0;
  v7 = 0LL;
  v8 = (char *)v10 - a1;
  do
  {
    if ( v7 )
      break;
    if ( *(__int64 *)((char *)v5 + (_QWORD)v8 - 32) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v5 + (_QWORD)&v11 - a1 - 32),
                         *(IUnknown **)((char *)v5 + (_QWORD)v8 - 32),
                         (IAgileReference **)v5);
    }
    v7 = 1LL;
    ++v5;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 24) = AgileReference;
  return a1;
}
