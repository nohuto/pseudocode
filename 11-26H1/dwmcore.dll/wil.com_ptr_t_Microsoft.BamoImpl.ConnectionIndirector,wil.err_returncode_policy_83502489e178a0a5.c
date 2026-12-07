/*
 * XREFs of ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BaseBamoConnectionImpl@BamoImpl@Microsoft@@MEAA@XZ
 *     ??1BaseBamoPeerImpl@BamoImpl@Microsoft@@UEAA@XZ
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ??_EDataProviderRegistrarPrincipal@@UEAAPEAXI@Z
 *     ??_GBamoDataProviderRegistrarPrincipal@@MEAAPEAXI@Z
 *     ??_GBamoDataProviderRegistrarPrincipalImpl@BamoImpl@@UEAAPEAXI@Z
 *     ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 *     ?OnItemMessage@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEBX0I@Z
 *     ?OnPeerRequestsConnect@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEAIPEAPEAUMsgString@@@Z
 *     ?Release@BamoProxyImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 * Callees:
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
        Microsoft::BamoImpl::BamoImplObject **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BamoImplObject *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    return Microsoft::BamoImpl::BamoImplObject::Release(v4, a2, a3, a4);
  }
  return result;
}
