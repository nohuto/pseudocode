/*
 * XREFs of _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@VCStorageItemVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCStorageItemVectorViewResult@@@Z @ 0x18040B850 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@.c)
 * Callees:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803BCED0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ??$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_07322fc2c73a84d7a4d27db690f27b89_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8D80 (--$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x18040944C (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x18040BEFC (-ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180421208 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x180421258 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_db110ca000ba29e8bf3005023ac313a4_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        Windows::Internal::CResultBase *a5)
{
  int v6; // eax
  int Owner; // ebx
  CFilePickerInvoker *v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  HWND v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[6]; // [rsp+60h] [rbp-A8h] BYREF
  char v18; // [rsp+90h] [rbp-78h]
  _BYTE v19[176]; // [rsp+98h] [rbp-70h] BYREF

  v16[1] = (HWND)-2LL;
  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 8), v16);
      if ( Owner >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v19);
        Owner = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 24LL))(a4, v19);
        if ( Owner >= 0 )
        {
          v18 = 0;
          memset(v17, 0, sizeof(v17));
          Owner = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a4 + 32LL))(a4, v17);
          if ( Owner >= 0 )
          {
            Owner = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
            if ( Owner >= 0 )
            {
              v11 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
              v13 = v19;
              v14 = v17;
              LODWORD(v15) = v12;
              Owner = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_07322fc2c73a84d7a4d27db690f27b89_>(
                        *(_QWORD *)a1,
                        (__int64)&v13,
                        (__int64 *)&v11);
              if ( Owner >= 0 )
              {
                v13 = 0LL;
                LODWORD(v14) = 0;
                v15 = 0LL;
                Owner = CFilePickerInvoker::ShowFilePicker(v11, v16[0], (struct PICKER_RESULTS *)&v13);
                if ( Owner >= 0 )
                {
                  Owner = 0;
                  if ( v13 )
                  {
                    Owner = CMarshaledInterface::Marshal(
                              (__int64 *)a5 + 6,
                              (__int64)&IID_IShellItemArray,
                              (__int64)v13,
                              a2);
                    if ( Owner >= 0 )
                      Owner = CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
                                a5,
                                (const struct PICKER_RESULTS *)&v13);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 40LL));
                CPickerResults::~CPickerResults((CPickerResults *)&v13);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            }
          }
          CCallerInformation::~CCallerInformation((CCallerInformation *)v17);
        }
        CPickerParameters::Clear((CPickerParameters *)v19);
      }
      v6 = Windows::Internal::CResultBase::MapErrorIfCanceled(a5, Owner);
    }
  }
  else if ( a2 == 2 )
  {
    v6 = CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)a1);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 8, a2, v6, (__int64 *)a5);
}
