/*
 * XREFs of ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 * Callers:
 *     ?BroadcastOnRegisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?BroadcastOnUnregisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 *     ?GetNumberOfReaders@BamoDataProviderProxy@@UEAAIXZ
 *     ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 *     ?Leave@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJXZ
 *     ?OnAddDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnAllReadersDisconnected@BamoDataProviderProxy@@UEAAJXZ
 *     ?OnFirstDataRead@BamoDataSourceProxy@@UEAAJ_K@Z
 *     ?OnIDFreed@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEAX@Z
 *     ?OnNotify@BamoDataProviderProxy@@UEAAJ_KW4DataProviderNotificationEventArg@@@Z
 *     ?OnPeerConnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIIPEAPEAX@Z
 *     ?OnPeerDisconnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEBX_N@Z
 *     ?OnReaderConnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnReaderDisconnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnRegisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?OnRemoveDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnSetPropertyValueError@BamoDataSourceProxy@@UEAAJI@Z
 *     ?OnUnregisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?Release@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 */

void __fastcall Microsoft::BamoImpl::InternalLock::~InternalLock(
        Microsoft::BamoImpl::BamoImplObject **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BamoImplObject *v5; // rcx

  v5 = *this;
  if ( v5 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(*((Microsoft::BamoImpl::BaseBamoConnectionImpl **)v5 + 4));
  }
  wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
    this,
    a2,
    a3,
    a4);
}
