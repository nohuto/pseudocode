/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18040C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_ @ 0x180383790 (_lambda_43c84ef850e3ca2eaebbfc5822201119_--_lambda_43c84ef850e3ca2eaebbfc5822201119_.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803B0D98 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Z @ 0x1803FC414 (--$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU-$IVectorView@PEAVUpdateFile.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x18040D1D4 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z @ 0x18040D3DC (-_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdateManager::UpdateFilesAsync(
        __int64 a1,
        int a2,
        char a3,
        IUnknown *a4,
        struct IInspectable *a5,
        __int64 *a6)
{
  __int64 *v9; // r12
  CCachedFileUpdateManager *v10; // rcx
  int UpdateItemArray; // edi
  BOOL v12; // eax
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r14
  _DWORD v19[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  HWND v22; // [rsp+90h] [rbp+30h] BYREF

  v9 = a6;
  *a6 = 0LL;
  *(_DWORD *)(a1 - 132) = a2 != 0;
  IUnknown_Set((IUnknown **)(a1 - 152), a4);
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray((CCachedFileUpdateManager *)(a1 - 296), a5);
  if ( UpdateItemArray >= 0 )
  {
    UpdateItemArray = CCachedFileUpdateManager::_GetOwnerHWND(v10, (struct IInspectable *)a4, &v22);
    if ( UpdateItemArray >= 0 )
    {
      v12 = v22 && a3;
      *(_DWORD *)(a1 - 136) = v12;
      UpdateItemArray = CFilePicker::s_ValidatePickerParams((const struct CPickerParameters *)(a1 - 248));
      if ( UpdateItemArray >= 0 )
      {
        Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&a6);
        v13 = (__int64)a6;
        if ( a6 )
        {
          CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 80), 0LL, 0LL);
          v14 = lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_(
                  &v20,
                  &v22,
                  (__int64 *)&a6);
          if ( a1 == 296 )
            v16 = 0LL;
          else
            v16 = a1 - 296 + 32;
          v19[0] = 1;
          v19[1] = 128;
          v19[2] = 0;
          UpdateItemArray = Windows::Internal::MakeStagedAsyncOperation<CUpdateFilesAsyncVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_e37950d0f926455d4fd8647f9c3e6e34_>(
                              (__int64)v19,
                              v9,
                              v15,
                              v16,
                              (__int64)v14);
          v17 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          UpdateItemArray = -2147024882;
        }
        if ( v13 )
        {
          a6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  return (unsigned int)UpdateItemArray;
}
