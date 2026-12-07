/*
 * XREFs of ??R_lambda_aab4d01c120961147de3671397991d49_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_aab4d01c120961147de3671397991d49_::operator()(__int64 a1)
{
  HRESULT AgileReference; // ebx
  __int64 *v3; // rdi
  IUnknown *v4; // rbp
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  AgileReference = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(&v6);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(&v6);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v7 = *(__int64 **)(a1 + 8);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v7);
    v4 = (IUnknown *)((v6 + 16) & -(__int64)(v6 != 0));
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
                         v4,
                         (IAgileReference **)v3);
    }
    else
    {
      v8 = 0LL;
      v7 = (__int64 *)*v3;
      *v3 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(&v6);
}
