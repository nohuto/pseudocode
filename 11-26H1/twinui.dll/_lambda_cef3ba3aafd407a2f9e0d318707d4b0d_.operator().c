/*
 * XREFs of ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??0CPickerParameters@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CCallerInformation@@QEAA@XZ
 *     ??1CPickerResults@@QEAA@XZ
 *     ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ
 *     ?Clear@CPickerParameters@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
        __int64 a1,
        int a2,
        int a3,
        struct IInspectable *a4,
        __int64 *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 *v10; // rdi
  void *v11; // r8
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  CPickerInvoker *v15; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v16; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  RTL_SRWLOCK *v19; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v20[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  char v22; // [rsp+88h] [rbp-78h]
  _BYTE v23[192]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v23);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v23);
      if ( v6 >= 0 )
      {
        v22 = 0;
        memset(v20, 0, sizeof(v20));
        v21 = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IInspectable *, _OWORD *))a4->lpVtbl->GetRuntimeClassName)(a4, v20);
        if ( v6 >= 0 )
        {
          v14 = 0;
          v6 = ((__int64 (__fastcall *)(struct IInspectable *, int *))a4->lpVtbl->GetTrustLevel)(a4, &v14);
          if ( v6 >= 0 )
          {
            v15 = 0LL;
            v9 = *(_QWORD *)(a1 + 8);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            v16 = (struct IUnknown *)v23;
            v17 = v20;
            LODWORD(v18) = v14;
            CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v19, (RTL_SRWLOCK *)(v9 + 32));
            if ( *(_BYTE *)(v9 + 48) )
            {
              v6 = -2147023673;
            }
            else
            {
              v10 = (__int64 *)(v9 + 40);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
              v6 = _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()((__int64)&v16, v10);
              if ( v6 >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
                v15 = (CPickerInvoker *)*v10;
                v6 = 0;
              }
            }
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
            if ( v6 >= 0 )
            {
              v16 = 0LL;
              LODWORD(v17) = 0;
              v18 = 0LL;
              v6 = CPickerInvoker::Show(v15, *(HWND *)a1, (struct PICKER_RESULTS *)&v16);
              if ( v6 >= 0 )
              {
                v6 = 0;
                if ( v16 )
                {
                  v6 = CMarshaledInterface::Marshal(a5 + 6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v16, 1);
                  if ( v6 >= 0 )
                  {
                    v6 = CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
                           (CPickerResultWithMarshaledCallbacks *)a5,
                           (const struct PICKER_RESULTS *)&v16,
                           v11);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          }
        }
        CCallerInformation::~CCallerInformation((LPVOID *)v20);
      }
      CPickerParameters::Clear((CPickerParameters *)v23);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a5, v6);
  }
  if ( a2 == 2 )
  {
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  }
  return (unsigned int)v6;
}
