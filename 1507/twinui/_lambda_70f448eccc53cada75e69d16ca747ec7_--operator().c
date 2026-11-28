/*
 * XREFs of _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@@Z @ 0x18040B7B0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@.c)
 * Callees:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803BCED0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ??$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5e0050fd4c468c50f0156aa987bd4620_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8E04 (--$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ?Initialize@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORAGEITEM_CREATION_FLAGS@@PEBGPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180408940 (-Initialize@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORA.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BD78 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180421208 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850 (MaybeUnwrapAppInstanceFolderDelegateItem.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_70f448eccc53cada75e69d16ca747ec7_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v6; // eax
  __int64 *v9; // rdi
  int v10; // r13d
  int Owner; // ebx
  int v12; // r8d
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  int v19; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+74h] [rbp-94h] BYREF
  _QWORD v21[2]; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+88h] [rbp-80h]
  _OWORD v23[3]; // [rsp+90h] [rbp-78h] BYREF
  char v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  _BYTE v26[176]; // [rsp+D8h] [rbp-30h] BYREF

  v25 = -2LL;
  v6 = a3;
  v9 = 0LL;
  v10 = 1;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 16), (HWND *)&pv);
      if ( Owner >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v26);
        Owner = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 24LL))(a4, v26);
        if ( Owner >= 0 )
        {
          v24 = 0;
          memset(v23, 0, sizeof(v23));
          Owner = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a4 + 32LL))(a4, v23);
          if ( Owner >= 0 )
          {
            Owner = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 40LL))(a4, &v20);
            if ( Owner >= 0 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              v21[0] = v26;
              v21[1] = v23;
              v22 = v20;
              Owner = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_5e0050fd4c468c50f0156aa987bd4620_>(
                        *(_QWORD *)a1,
                        (__int64)v21,
                        &v16);
              if ( Owner >= 0 )
              {
                v15 = 0LL;
                v18 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
                Owner = CFilePickerInvoker::ShowAndPickSingle(v16, pv, *(unsigned int *)(a1 + 8), &v15, &v18);
                if ( Owner >= 0 && v15 )
                {
                  if ( *(_DWORD *)(a1 + 8) == 1 )
                    v10 = 3;
                  pv = 0LL;
                  v17 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                  CoTaskMemFree(0LL);
                  Owner = MaybeUnwrapAppInstanceFolderDelegateItem(v15, v10, v12, (unsigned int)&v19, (__int64)&pv);
                  if ( Owner >= 0 )
                    Owner = CStorageItemResult<Windows::Storage::IStorageFolder>::Initialize(
                              a5,
                              v17,
                              v19,
                              (_DWORD)pv,
                              v18);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                  CoTaskMemFree(pv);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 40LL));
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            }
          }
          CCallerInformation::~CCallerInformation((CCallerInformation *)v23);
        }
        CPickerParameters::Clear((CPickerParameters *)v26);
      }
      v6 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)(a5 + 8), Owner);
    }
  }
  else if ( a2 == 2 )
  {
    v6 = CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)a1);
  }
  if ( a5 )
    v9 = (__int64 *)(a5 + 8);
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 16, a2, v6, v9);
}
