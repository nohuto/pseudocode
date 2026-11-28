/*
 * XREFs of ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1801533F4
 * Callers:
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x180153150 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801533C0 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1801D9840 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z @ 0x1801D9924 (-Unmarshal@-$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z @ 0x1801D9958 (-Unmarshal@-$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z.c)
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180267A50 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1802778B0 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z @ 0x18039ABDC (-Unmarshal@-$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180461AFC (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator() @ 0x1804A2AA0 (_lambda_25feb5b8ee00e31cdaac67928aa52910_--operator().c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1804B7314 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z @ 0x18052FDAC (-Unmarshal@-$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProvide.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180232D84 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
