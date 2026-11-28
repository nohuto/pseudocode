/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180549394
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801E3F60 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_a70a586c88e5654f038e45c64c98434c_@@@TaskScheduler@shell@@UEAAJXZ @ 0x180463250 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_a70a586c88e5654f038e45c64c98434c_@@@TaskSchedul.c)
 *     _lambda_a079e5e3530445888fc187adfabd63cb_::operator() @ 0x18048655C (_lambda_a079e5e3530445888fc187adfabd63cb_--operator().c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // r14d
  signed int Error; // ebx
  __int64 v7; // rdi
  HWND dwProcessId; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, const struct _GUID *); // [rsp+60h] [rbp+40h] BYREF
  __int64 v11; // [rsp+68h] [rbp+48h] BYREF

  dwProcessId = a2;
  *(_QWORD *)&a3->Data1 = 0LL;
  WindowThreadProcessId = GetWindowThreadProcessId((HWND)this, (LPDWORD)&dwProcessId);
  if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Error = CoreQueryApplicationService(
              (unsigned int)dwProcessId,
              &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
              &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
              &v11);
    if ( Error >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 72LL))(
                v7,
                WindowThreadProcessId,
                &v10);
      if ( Error >= 0 )
        Error = (**v10)(v10, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)Error;
}
