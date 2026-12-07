/*
 * XREFs of ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 * Callees:
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     SHELL32_CloseAutoplayPrompt
 */

void __fastcall CMountPoint::OnMountPointRemoval(WCHAR *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  LONG v6; // ecx

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    (*(void (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v4 + 1192) + 24LL))(v4 + 1192, 0LL, a1);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
    {
      CDBurn_OnDeviceChange(0, a1);
      v6 = 128;
    }
    else
    {
      v6 = 0x2000;
    }
    SHChangeNotify(v6, 5u, a1, 0LL);
    if ( IsSHELL32_SHIsVirtualDevicePresent() )
    {
      SHELL32_CloseAutoplayPrompt(a1);
    }
  }
}
