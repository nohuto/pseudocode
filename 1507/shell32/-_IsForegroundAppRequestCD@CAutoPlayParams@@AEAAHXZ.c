/*
 * XREFs of ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18026EE30
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B4CFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CAutoPlayParams::_IsForegroundAppRequestCD(LPCWSTR *this)
{
  BOOL IsEqualOrSubFolder; // esi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v6; // rcx
  struct CDriveLetterData *DriveLetterData; // rdi
  _RTL_RUN_ONCE *v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  const unsigned __int16 *v11; // r8
  int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  HANDLE v15; // rax
  WCHAR *v16; // rbx
  void *v17; // rdi
  DWORD ExitCode[2]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+250h] [rbp-238h] BYREF

  IsEqualOrSubFolder = 0;
  if ( (*(unsigned int (__fastcall **)(LPCWSTR))(*(_QWORD *)this[5] + 392LL))(this[5]) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    DriveNumberW = PathGetDriveNumberW(this[3]);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v4 + 264), DriveNumberW);
    if ( DriveLetterData )
    {
      v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v6);
      CCritSecDelayInitBase::Enter(v8 + 7);
      v11 = (const unsigned __int16 *)*((_QWORD *)DriveLetterData + 3);
      v12 = -2147467259;
      if ( v11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v11[v13] );
        v12 = _AllocStringWorker<CTLocalAllocPolicy>(v10, v9, v11, v13, 1LL, (void **)ExitCode);
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      if ( v12 >= 0 )
      {
        v15 = OpenProcess(0x400u, 0, *((_DWORD *)DriveLetterData + 5));
        v16 = *(WCHAR **)ExitCode;
        v17 = v15;
        if ( v15 )
        {
          if ( GetExitCodeProcess(v15, ExitCode) && ExitCode[0] == 259 )
          {
            if ( !GetVolumePathNameW(v16, szVolumePathName, 0x104u)
              || PathCchAddBackslash(szVolumePathName, 0x104uLL) < 0
              || (int)StringCchCopyW((char *)String1, 260LL, (char *)this[5] + 52) < 0
              || lstrcmpiW(String1, szVolumePathName) )
            {
              if ( GetTempPathW(0x104u, String1) - 1 <= 0x102 )
                IsEqualOrSubFolder = PathIsEqualOrSubFolder(String1, v16);
            }
            else
            {
              IsEqualOrSubFolder = 1;
            }
          }
          CloseHandle(v17);
        }
        LocalFree(v16);
      }
    }
  }
  return IsEqualOrSubFolder;
}
