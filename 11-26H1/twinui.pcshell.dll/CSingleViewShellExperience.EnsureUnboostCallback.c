/*
 * XREFs of ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callees:
 *     ??1?$ComPtr@UIScreenManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d01d769641b0a3ac426af1e1f82876ea_::_lambda_d01d769641b0a3ac426af1e1f82876ea_
 *     Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_002744b130190c758d475e5fb366b105___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::EnsureUnboostCallback(CSingleViewShellExperience *this)
{
  __int64 *v1; // rdi
  __int64 *v2; // rax
  IUnknown *v3; // rbx
  __int64 *v4; // rdi
  HRESULT AgileReference; // eax
  unsigned int v6; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = (__int64 *)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
  {
    return 0LL;
  }
  v2 = lambda_d01d769641b0a3ac426af1e1f82876ea_::_lambda_d01d769641b0a3ac426af1e1f82876ea_(
         v10,
         (__int64 *)this + 12,
         (__int64)this);
  Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_002744b130190c758d475e5fb366b105___(
    (__int64 *)&pUnk,
    v2);
  Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(v10);
  v3 = pUnk;
  if ( pUnk )
  {
    v13 = v1;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b,
                       v3,
                       (IAgileReference **)v4);
    v6 = AgileReference;
    if ( AgileReference >= 0 )
    {
      ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
      return 0LL;
    }
    v8 = (unsigned int)AgileReference;
    v9 = 1199LL;
  }
  else
  {
    v6 = -2147024882;
    v8 = 2147942414LL;
    v9 = 1198LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v6;
}
