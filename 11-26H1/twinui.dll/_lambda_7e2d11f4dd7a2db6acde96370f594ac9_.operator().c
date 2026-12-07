/*
 * XREFs of ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z
 * Callers:
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z
 * Callees:
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  struct CCallerInformation *v5; // rbp
  struct CPickerParameters *v6; // r15
  __int64 v7; // rbx
  void *v8; // rax
  CFilePickerInvoker *v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = *(struct CCallerInformation **)(a1 + 8);
  v6 = *(struct CPickerParameters **)a1;
  v7 = 0LL;
  v11 = 0LL;
  v8 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  if ( v8 )
  {
    v9 = CFilePickerInvoker::CFilePickerInvoker((CFilePickerInvoker *)v8, v6, v5, *(_DWORD *)(a1 + 16));
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(&v11, (__int64)v9);
    v7 = v11;
    v12 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    *a2 = v7;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
