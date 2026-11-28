/*
 * XREFs of _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Z @ 0x1804BAEB0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@.c)
 * Callees:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803BCED0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Initialize@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORAGEITEM_CREATION_FLAGS@@PEBGPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180408940 (-Initialize@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORA.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BD78 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1804213F8 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ??$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_2b284a4874dffd21a9269c697d403052_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1804B9964 (--$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1804B9B4C (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804BB548 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 *     SHLoadLibraryFromItem @ 0x1804BB71C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int Owner; // esi
  struct IShellItem *v9; // r9
  volatile int *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rax
  const unsigned __int16 **v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  HWND v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 **v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[176]; // [rsp+60h] [rbp-A0h] BYREF

  Owner = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v23);
      Owner = CStorageLibraryUI::s_InitializePickerParams(v9, (struct CPickerParameters *)v23);
      if ( Owner >= 0 )
      {
        CreateRefCountedObj<CCallerInformation>(&v21);
        v11 = (__int64)v21;
        if ( v21 )
        {
          v12 = *(_QWORD *)(a1 + 40);
          if ( v12 )
            v13 = (const unsigned __int16 **)(v12 + 8);
          else
            v13 = 0LL;
          CCallerInformation::CopyTo(v13, v21 + 1);
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v22 = v11;
          v21 = (unsigned __int16 **)v23;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v22);
          Owner = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_2b284a4874dffd21a9269c697d403052_>(
                    *(_QWORD *)a1,
                    (__int64)&v21,
                    &v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          if ( Owner >= 0 )
          {
            Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 8), &v18);
            if ( Owner >= 0 )
            {
              v19 = 0LL;
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
              Owner = CFilePickerInvoker::ShowAndPickSingle(v20, v18, 1, &v19, &v21);
              if ( Owner >= 0 && v19 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                Owner = SHLoadLibraryFromItem(a4, v14, v15, &v18);
                if ( Owner >= 0 )
                {
                  Owner = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)v18 + 40LL))(v18, v19);
                  if ( Owner >= 0 )
                  {
                    Owner = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v18 + 136LL))(v18);
                    if ( Owner >= 0 )
                      Owner = CStorageItemResult<Windows::Storage::IStorageFolder>::Initialize(
                                a5,
                                v19,
                                7,
                                *(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL),
                                0LL);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 40LL));
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        else
        {
          Owner = -2147024882;
        }
      }
      CPickerParameters::Clear((CPickerParameters *)v23, v10);
    }
  }
  else if ( a2 == 2 )
  {
    Owner = CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)a1);
  }
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)(a5 + 8), Owner);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 8,
           a2,
           v16,
           (__int64 *)((a5 + 8) & -(__int64)(a5 != 0)));
}
