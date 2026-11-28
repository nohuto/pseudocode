/*
 * XREFs of ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactThumbnail@@@12@XZ @ 0x1803B2354 (--$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactThumbnail@@@12@XZ.c)
 *     ??$MakeAsyncOperation@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@PEAUIRandomAccessStreamWithContentType@Streams@Storage@3@VComTaskPoolHandler@23@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Z @ 0x1803B3358 (--$MakeAsyncOperation@V-$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@S.c)
 *     ??$MakeAsyncOperation@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@PEAUIRandomAccessStreamWithContentType@Streams@Storage@3@VComTaskPoolHandler@23@V_lambda_2c5644fc1d24dc32cac4cee2eea6b68e_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_2c5644fc1d24dc32cac4cee2eea6b68e_@@@Z @ 0x1803B33F4 (--$MakeAsyncOperation@V-$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentT_ea_1803B33F4.c)
 *     ??$SmuggleObjectReference@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@VCContactThumbnail@@@@YA?AV?$CSmuggledObject@VCContactThumbnail@@@@PEAVCContactThumbnail@@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1803B3924 (--$SmuggleObjectReference@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@VCContact.c)
 *     ??$SmuggleObjectReference@UIUnknown@@VCContactInformation@@@@YA?AV?$CSmuggledObject@VCContactInformation@@@@PEAVCContactInformation@@PEAUIUnknown@@@Z @ 0x1803B39D4 (--$SmuggleObjectReference@UIUnknown@@VCContactInformation@@@@YA-AV-$CSmuggledObject@VCContactInf.c)
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_ @ 0x1803B8814 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_.c)
 *     ?InternalRelease@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4DDC (-InternalRelease@-$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x1804B7E84 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall CContactInformation::GetThumbnailAsync(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  volatile int *v6; // rdx
  __int64 v7; // r8
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  int v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+24h] [rbp-4Ch]
  int v13; // [rsp+28h] [rbp-48h]
  LPSTREAM *v14[2]; // [rsp+30h] [rbp-40h] BYREF
  LPSTREAM *v15[2]; // [rsp+40h] [rbp-30h] BYREF
  LPSTREAM *v16[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    Microsoft::WRL::Details::Make<CContactThumbnail>(&v18);
    v4 = v18;
    if ( v18 )
    {
      SmuggleObjectReference<IUnknown,CContactInformation>((__int64 *)v15, a1 - 16, a1);
      SmuggleObjectReference<Windows::Storage::Streams::IRandomAccessStreamWithContentType,CContactThumbnail>(
        (__int64 *)v14,
        v4,
        v4);
      if ( v15[1] && v14[1] )
      {
        CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(v16, v15);
        CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(v17, v14);
        v13 = 0;
        v11 = 1;
        v12 = 128;
        v5 = Windows::Internal::MakeAsyncOperation<Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::Streams::IRandomAccessStreamWithContentType>,Windows::Storage::Streams::IRandomAccessStreamWithContentType *,Windows::Internal::ComTaskPoolHandler,_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_>(
               (__int64)&v11,
               a2,
               v7,
               (__int64)v16);
        lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_(v16, v8);
      }
      else
      {
        v5 = -2147024882;
      }
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v14, v6);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v15, v9);
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<CContactThumbnail>::InternalRelease(&v18);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v11 = 4;
    return (unsigned int)Windows::Internal::MakeAsyncOperation<Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::Streams::IRandomAccessStreamWithContentType>,Windows::Storage::Streams::IRandomAccessStreamWithContentType *,Windows::Internal::ComTaskPoolHandler,_lambda_2c5644fc1d24dc32cac4cee2eea6b68e_>(
                           (__int64)&v11,
                           a2);
  }
  return v5;
}
