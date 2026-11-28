/*
 * XREFs of _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@Z @ 0x1803C7E50 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@.c)
 * Callees:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@?$CAsyncForwarder@VCPickerInvoker@@@@QEAAJ$$QEAV_lambda_cca68df136d0def05aaa45dbea98937f_@@PEAPEAVCPickerInvoker@@@Z @ 0x1803AF878 (--$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@-$CAsyncForwarder@VCPickerInvoker@@@.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803BCED0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?_InitializeAndUpfrontLoad@?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAUIObjectArray@@@Z @ 0x1803CA22C (-_InitializeAndUpfrontLoad@-$CSelectedContactsResult@U-$IVector@PEAVContact@Contacts@Application.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180421208 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x180421258 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_db47f5f7614ace09bef8b566dadb1e38_::operator()(
        HWND *a1,
        int a2,
        int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, _BYTE *),
        __int64 a5,
        Windows::Internal::CResultBase *a6)
{
  int Owner; // ebx
  int v10; // eax
  CPickerInvoker *v12; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp-C8h]
  __int64 *v16; // [rsp+48h] [rbp-C0h]
  HWND v17[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v18[6]; // [rsp+60h] [rbp-A8h] BYREF
  char v19; // [rsp+90h] [rbp-78h]
  _BYTE v20[48]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[128]; // [rsp+C8h] [rbp-40h] BYREF

  v17[1] = (HWND)-2LL;
  Owner = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner(a1 + 1, v17);
      if ( Owner >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v20);
        Owner = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a5 + 24LL))(a5, v20);
        if ( Owner >= 0 )
        {
          Owner = (**a4)(a4, &GUID_00000000_0000_0000_c000_000000000046, v21);
          if ( Owner >= 0 )
          {
            v19 = 0;
            memset(v18, 0, sizeof(v18));
            Owner = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a5 + 32LL))(a5, v18);
            if ( Owner >= 0 )
            {
              Owner = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a5 + 40LL))(a5, &v13);
              if ( Owner >= 0 )
              {
                v12 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
                v14 = v20;
                v15 = v18;
                v16 = &v13;
                Owner = CAsyncForwarder<CPickerInvoker>::BeginInvoke<_lambda_cca68df136d0def05aaa45dbea98937f_>(
                          (__int64)*a1,
                          (__int64)&v14,
                          (__int64 *)&v12);
                if ( Owner >= 0 )
                {
                  v14 = 0LL;
                  LODWORD(v15) = 0;
                  v16 = 0LL;
                  Owner = CPickerInvoker::Show(v12, v17[0], (struct PICKER_RESULTS *)&v14);
                  if ( Owner >= 0 )
                    Owner = CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::_InitializeAndUpfrontLoad(
                              a6,
                              v14);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)*a1 + 5);
                  CPickerResults::~CPickerResults((CPickerResults *)&v14);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
              }
            }
            CCallerInformation::~CCallerInformation((CCallerInformation *)v18);
          }
        }
        CPickerParameters::Clear((CPickerParameters *)v20);
      }
    }
    v10 = Windows::Internal::CResultBase::MapErrorIfCanceled(a6, Owner);
    goto LABEL_18;
  }
  if ( a2 == 2 )
  {
    v10 = CAsyncForwarder<CFilePickerInvoker>::Cancel(*a1);
LABEL_18:
    Owner = v10;
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage((__int64)(a1 + 1), a2, Owner, (__int64 *)a6);
}
