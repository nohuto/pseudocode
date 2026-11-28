/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1801D2300
 * Callers:
 *     SHLaunchPropSheet @ 0x1801D22A4 (SHLaunchPropSheet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1801D247C (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___ @ 0x180363070 (Windows--Internal--ComTaskPool--QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___.c)
 *     _lambda_9f73f5a64daa7079b3401012a73618da_::_lambda_9f73f5a64daa7079b3401012a73618da_ @ 0x180363514 (_lambda_9f73f5a64daa7079b3401012a73618da_--_lambda_9f73f5a64daa7079b3401012a73618da_.c)
 *     _lambda_9f73f5a64daa7079b3401012a73618da_::__lambda_9f73f5a64daa7079b3401012a73618da_ @ 0x180363634 (_lambda_9f73f5a64daa7079b3401012a73618da_--__lambda_9f73f5a64daa7079b3401012a73618da_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int64 a3)
{
  __int64 *v6; // rax
  IAgileReference **v7; // rbx
  HRESULT AgileReference; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **v12; // rax
  HRESULT v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 *v21; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v22[40]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  void *v24; // [rsp+58h] [rbp-18h] BYREF
  char v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v23 = 0LL;
  v21 = &v23;
  v6 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v21);
  v7 = (IAgileReference **)v6;
  if ( !a1 )
  {
    v11 = *v6;
    *v6 = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_8:
    v24 = 0LL;
    v25 = 0;
    if ( a2
      && (v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24),
          v13 = SHStrDupW(a2, (LPWSTR *)v12),
          v9 = v13,
          v13 < 0) )
    {
      v14 = (unsigned int)v13;
      v15 = 781LL;
    }
    else
    {
      v16 = lambda_9f73f5a64daa7079b3401012a73618da_::_lambda_9f73f5a64daa7079b3401012a73618da_(v22, &v23, &v24, a3);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___(v18, v17, v19, v16);
      lambda_9f73f5a64daa7079b3401012a73618da_::__lambda_9f73f5a64daa7079b3401012a73618da_(v22);
      if ( (v9 & 0x80000000) == 0 )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v14 = v9;
      v15 = 800LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (int)"shell\\shell32\\shprsht.cpp", (const char *)v14);
LABEL_15:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    return v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v7);
  v9 = AgileReference;
  if ( AgileReference >= 0 )
    goto LABEL_8;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x309,
    (int)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)AgileReference);
  v10 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
