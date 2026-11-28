/*
 * XREFs of ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803BA9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803BAEEC (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803BB43C (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803BB5EC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall CSyncStateTogglePause::Execute(CSyncStateTogglePause *this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  CSyncRootCommandStateBase *v4; // rcx
  struct IShellItemArray *v5; // rdx
  bool v6; // r8

  v2 = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount(this) == 1 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((_QWORD *)this + 4),
      40983 - (unsigned int)(*((_BYTE *)this + 112) != 0),
      v3,
      *((_QWORD *)this + 13));
    v2 = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v4, *((struct IShellItemArray **)this + 13)) )
    {
      LOBYTE(v5) = *((_BYTE *)this + 112);
      return (unsigned int)Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
                             *((Windows::Internal::SyncRootHelpers **)this + 13),
                             v5,
                             v6);
    }
  }
  return v2;
}
