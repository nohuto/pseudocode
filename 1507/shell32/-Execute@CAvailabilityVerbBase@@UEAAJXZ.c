/*
 * XREFs of ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BA730
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803BAFC8 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803BB43C (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803BB5EC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 */

__int64 __fastcall CAvailabilityVerbBase::Execute(CAvailabilityVerbBase *this)
{
  unsigned int updated; // edi
  __int64 v3; // r8
  CSyncRootCommandStateBase *v4; // rcx
  struct IShellItemArray *v5; // rdx
  bool v6; // r8

  updated = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount(this) )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((_QWORD *)this + 4),
      40980 - (unsigned int)(*((_BYTE *)this + 112) != 0),
      v3,
      *((_QWORD *)this + 13));
    updated = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v4, *((struct IShellItemArray **)this + 13)) )
    {
      LOBYTE(v5) = *((_BYTE *)this + 112);
      updated = Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
                  *((Windows::Internal::SyncRootHelpers **)this + 13),
                  v5,
                  v6);
      Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
        *((_QWORD *)this + 13),
        7 - (unsigned int)(*((_BYTE *)this + 112) != 0),
        *((_BYTE *)this + 112) != 0 ? 2 : 0);
    }
  }
  return updated;
}
