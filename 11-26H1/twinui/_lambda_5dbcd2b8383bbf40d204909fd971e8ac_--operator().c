/*
 * XREFs of _lambda_5dbcd2b8383bbf40d204909fd971e8ac_::operator() @ 0x1802A4C94
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::Run @ 0x1802A5D10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180083D98 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18029ED24 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x1802A366C (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFileSaveP.c)
 */

__int64 __fastcall lambda_5dbcd2b8383bbf40d204909fd971e8ac_::operator()(_QWORD *a1)
{
  void *v2; // rbp
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 *v5; // rax
  void *v6; // rcx
  _BYTE v8[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[48]; // [rsp+38h] [rbp-30h] BYREF
  void *v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+10h]

  v2 = 0LL;
  v10 = 0LL;
  if ( a1[4] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(a1 + 4),
                &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
                &v10,
                0) < 0 )
      goto LABEL_5;
    v2 = v10;
  }
  v3 = a1[3];
  v4 = (__int64 *)CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
                    (__int64)v8,
                    (__int64)a1);
  v11 = v4;
  v5 = (__int64 *)CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
                    (__int64)v9,
                    (__int64)v4);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    v3 + 16,
    v5,
    (__int64)v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
LABEL_5:
  v6 = (void *)a1[5];
  if ( v6 )
    SetEvent(v6);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
