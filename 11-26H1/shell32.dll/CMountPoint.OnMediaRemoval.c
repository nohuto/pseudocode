/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     SHELL32_CloseAutoplayPrompt
 */

void __fastcall CMountPoint::OnMediaRemoval(WCHAR *a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  HWND ForegroundWindow; // rax
  __int64 v5; // rcx
  HANDLE v6; // rsi
  CDriveLetterCache *v7; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-E0h] BYREF
  DWORD dwSize[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-D0h] BYREF

  if ( CMountPoint::IsDriveLetter(a1) && GetDriveTypeW(a1) == 5 )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    dwProcessId = 0;
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v6 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v6 )
    {
      v7 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 264);
      DriveNumberW = PathGetDriveNumberW(a1);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData(v7, DriveNumberW);
      *((_DWORD *)DriveLetterData + 5) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v6, 0, ExeName, dwSize) )
      {
        LocalFree(*((HLOCAL *)DriveLetterData + 3));
        *((_QWORD *)DriveLetterData + 3) = 0LL;
        _AllocString<CTLocalAllocPolicy>(v11, v10, ExeName, (_QWORD *)DriveLetterData + 3);
      }
      CloseHandle(v6);
    }
    v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  }
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
    {
      CDBurn_OnMediaChange(0, a1);
    }
    SHChangeNotify(64, 5u, a1, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations();
    if ( IsSHELL32_SHIsVirtualDevicePresent() )
    {
      SHELL32_CloseAutoplayPrompt(a1);
    }
    *(_QWORD *)dwSize = 0LL;
    if ( (int)CMountPoint::GetMountPoint(a1, 0, (struct CMountPoint **)dwSize) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      CMountPoint::Release(*(CMountPoint **)dwSize);
    }
  }
}
