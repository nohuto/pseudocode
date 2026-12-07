/*
 * XREFs of ?Thunk_UpdateUniqueId_12@?$IDataProviderProxy_Receive@VBamoDataProviderProxyImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateUniqueId@BamoDataProviderProxyImpl@BamoImpl@@QEAAJ_NPEBU_LUID@@@Z
 */

__int64 __fastcall IDataProviderProxy_Receive<BamoImpl::BamoDataProviderProxyImpl>::Thunk_UpdateUniqueId_12(
        BamoImpl::BamoDataProviderProxyImpl *a1,
        const struct _LUID **a2,
        __int64 a3,
        const char *a4)
{
  const struct _LUID *v4; // r8

  v4 = *a2;
  LOBYTE(a2) = 1;
  return BamoImpl::BamoDataProviderProxyImpl::UpdateUniqueId(a1, (__int64)a2, v4, a4);
}
