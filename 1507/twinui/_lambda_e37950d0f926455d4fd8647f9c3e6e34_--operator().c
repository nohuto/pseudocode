/*
 * XREFs of _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18040B8F0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803BCED0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ??$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5e0050fd4c468c50f0156aa987bd4620_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8E04 (--$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x18040944C (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180421208 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x180421258 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  CPickerInvoker *v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[56]; // [rsp+50h] [rbp-B8h] BYREF
  char v17; // [rsp+88h] [rbp-80h]
  _BYTE v18[176]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)v16 = -2LL;
  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v18);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(a4, v18);
      if ( v6 >= 0 )
      {
        v17 = 0;
        memset(&v16[8], 0, 48);
        v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, &v16[8]);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
          if ( v6 >= 0 )
          {
            v11 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            v13 = v18;
            v14 = &v16[8];
            LODWORD(v15) = v12;
            v6 = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_5e0050fd4c468c50f0156aa987bd4620_>(
                   *(_QWORD *)(a1 + 8),
                   (__int64)&v13,
                   (__int64 *)&v11);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              LODWORD(v14) = 0;
              v15 = 0LL;
              v6 = CPickerInvoker::Show(v11, *(HWND *)a1, (struct PICKER_RESULTS *)&v13);
              if ( v6 >= 0 )
              {
                v6 = 0;
                if ( v13 )
                {
                  v6 = CMarshaledInterface::Marshal(
                         a5 + 6,
                         (__int64)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                         (__int64)v13,
                         1);
                  if ( v6 >= 0 )
                    v6 = CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
                           (CPickerResultWithMarshaledCallbacks *)a5,
                           (const struct PICKER_RESULTS *)&v13);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          }
        }
        CCallerInformation::~CCallerInformation((CCallerInformation *)&v16[8]);
      }
      CPickerParameters::Clear((CPickerParameters *)v18);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
