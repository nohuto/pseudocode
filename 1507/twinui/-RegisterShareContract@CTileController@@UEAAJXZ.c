/*
 * XREFs of ?RegisterShareContract@CTileController@@UEAAJXZ @ 0x18058F940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@@01@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@@Z @ 0x18058A28C (--$Callback@U-$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@.c)
 */

__int64 __fastcall CTileController::RegisterShareContract(CTileController *this)
{
  signed int ActivationFactory; // esi
  __int64 *v2; // r14
  HSTRING v4; // rbx
  HWND Ancestor; // r12
  signed int LastError; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  ActivationFactory = 0;
  v2 = (__int64 *)((char *)this + 448);
  if ( !*((_QWORD *)this + 56) )
  {
    v11 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
           0x39u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v4 = string;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ActivationFactory = RoGetActivationFactory(v4, &GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &v11);
    if ( ActivationFactory >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      ActivationFactory = (**v11)(v11, &GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8, &v10);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 9) + 320LL))(
                              *((_QWORD *)this + 9),
                              &hwnd);
        if ( ActivationFactory >= 0 )
        {
          Ancestor = GetAncestor(hwnd, 2u);
          if ( Ancestor )
            goto LABEL_11;
          LastError = GetLastError();
          ActivationFactory = LastError;
          if ( LastError > 0 )
            ActivationFactory = (unsigned __int16)LastError | 0x80070000;
          if ( ActivationFactory >= 0 )
          {
LABEL_11:
            v7 = v10;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                                  v7,
                                  Ancestor,
                                  &GUID_a5caee9b_8708_49d1_8d36_67d25a8da00c,
                                  v2);
            if ( ActivationFactory >= 0 )
            {
              Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::DataTransfer::DataTransferManager *,Windows::ApplicationModel::DataTransfer::DataRequestedEventArgs *>,_lambda_7d16b6b091f02db555b85c5cb7d00943_>(
                &v13,
                (__int64)this - 8);
              v8 = v13;
              if ( v13 )
              {
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v2 + 48LL))(
                                      *v2,
                                      v13,
                                      (char *)this + 456);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              else
              {
                ActivationFactory = -2147024882;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)ActivationFactory;
}
