/*
 * XREFs of ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 * Callers:
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator()
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator()
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMarshaledInterface::_Unmarshal(
        CMarshaledInterface *this,
        const struct _GUID *a2,
        void **a3,
        char a4)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  IStream *v8; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  v7 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    if ( a4 || *(_DWORD *)(v7 + 24) != 2 )
    {
      *(_QWORD *)this = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    *a3 = 0LL;
    if ( *(_DWORD *)(v7 + 24) == 2 )
    {
      InterfaceAndReleaseStream = AgileGitPtr::CopyLocal((AgileGitPtr *)(v7 + 32), a2, a3);
    }
    else
    {
      v8 = *(IStream **)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, a2, a3);
    }
    v6 = InterfaceAndReleaseStream;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
