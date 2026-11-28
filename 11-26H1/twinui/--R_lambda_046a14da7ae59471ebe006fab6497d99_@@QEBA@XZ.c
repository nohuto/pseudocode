/*
 * XREFs of ??R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBA@XZ @ 0x1801F3668
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_046a14da7ae59471ebe006fab6497d99_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801F8890 (-Run@-$CTaskWrapper@V_lambda_046a14da7ae59471ebe006fab6497d99_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18001896C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180102498 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1801F155C (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_046a14da7ae59471ebe006fab6497d99_::operator()(__int64 a1)
{
  HRESULT AgileReference; // ebp
  struct IPrivilegedForegroundOperations **v3; // rbx
  HWND *v4; // rdi
  HWND *v5; // rsi
  __int64 *v6; // rbx
  IUnknown *v7; // rdi
  ShellExperienceHelpers::Internal::ProxyModalWindow *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  AgileReference = 0;
  v9 = 0LL;
  v3 = *(struct IPrivilegedForegroundOperations ***)(*(_QWORD *)a1 + 16LL);
  v4 = *(HWND **)(*(_QWORD *)a1 + 8LL);
  v5 = **(HWND ***)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)&v9);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
                             &v9,
                             v5,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v10 = *(__int64 **)(a1 + 8);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    v7 = (IUnknown *)(((unsigned __int64)v9 + 32) & -(__int64)(v9 != 0LL));
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
                         v7,
                         (IAgileReference **)v6);
    }
    else
    {
      v11 = 0LL;
      v10 = (__int64 *)*v6;
      *v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)&v9);
}
