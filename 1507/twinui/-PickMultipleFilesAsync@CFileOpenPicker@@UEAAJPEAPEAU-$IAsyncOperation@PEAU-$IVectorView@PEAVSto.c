/*
 * XREFs of ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803B0D98 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_ @ 0x1803B883C (_lambda_db110ca000ba29e8bf3005023ac313a4_--__lambda_db110ca000ba29e8bf3005023ac313a4_.c)
 *     ??$MakeStagedAsyncOperation@VCStorageItemVectorViewResult@@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Z @ 0x1803FC378 (--$MakeStagedAsyncOperation@VCStorageItemVectorViewResult@@PEAU-$IVectorView@PEAVStorageFile@Sto.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::_lambda_db110ca000ba29e8bf3005023ac313a4_ @ 0x1803FD0F0 (_lambda_db110ca000ba29e8bf3005023ac313a4_--_lambda_db110ca000ba29e8bf3005023ac313a4_.c)
 *     ?CalculateAsyncWindowOptions@@YA?AW4AsyncWindowOptions@Internal@Windows@@XZ @ 0x1804037C8 (-CalculateAsyncWindowOptions@@YA-AW4AsyncWindowOptions@Internal@Windows@@XZ.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPicker::PickMultipleFilesAsync(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // eax
  __int64 *v8; // rax
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-11h] BYREF
  int v13; // [rsp+58h] [rbp-9h]
  __int128 v14; // [rsp+60h] [rbp-1h]
  __int64 v15[5]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+6Fh] BYREF

  *a2 = 0LL;
  v4 = CFilePicker::s_ValidatePickerParams((const struct CPickerParameters *)(a1 - 248));
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v16);
    v5 = v16;
    if ( v16 )
    {
      v6 = a1 - 296;
      if ( a1 != 296 )
        v6 += 32LL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v17);
      if ( v4 >= 0 )
      {
        v7 = CalculateAsyncWindowOptions();
        v12 = v17;
        v13 = v7 | 1;
        v14 = 0LL;
        CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 80), 0LL, 0LL);
        v8 = lambda_db110ca000ba29e8bf3005023ac313a4_::_lambda_db110ca000ba29e8bf3005023ac313a4_(
               v15,
               &v16,
               (const struct Windows::Internal::AsyncWindowOperation *)&v12);
        v11[0] = 1;
        v11[1] = 128;
        v11[2] = 0;
        v4 = Windows::Internal::MakeStagedAsyncOperation<CStorageItemVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_db110ca000ba29e8bf3005023ac313a4_>(
               (__int64)v11,
               a2,
               v9,
               v6,
               (__int64)v8);
        lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_(v15);
        Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v12);
      }
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v5 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
