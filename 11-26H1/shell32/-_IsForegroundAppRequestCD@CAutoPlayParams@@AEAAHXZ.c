/*
 * XREFs of ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1803552A4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180083F08 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::_IsForegroundAppRequestCD(LPCWSTR *this)
{
  unsigned int IsEqualOrSubFolder; // edi
  __int64 v3; // rcx
  CDriveLetterCache *v4; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v6; // rcx
  struct CDriveLetterData *DriveLetterData; // rsi
  WCHAR *v8; // rbx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  int v13; // r14d
  int v14; // eax
  __int64 v15; // rax
  HANDLE v16; // rax
  void *v17; // rsi
  DWORD ExitCode[4]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String1[264]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+240h] [rbp+140h] BYREF

  IsEqualOrSubFolder = 0;
  if ( (*(unsigned int (__fastcall **)(LPCWSTR))(*(_QWORD *)this[5] + 392LL))(this[5]) )
  {
    v4 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 264);
    DriveNumberW = PathGetDriveNumberW(this[3]);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData(v4, DriveNumberW);
    if ( DriveLetterData )
    {
      v8 = 0LL;
      *(_QWORD *)ExitCode = 0LL;
      v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v6);
      CCritSecDelayInitBase::Enter(v9 + 7);
      v12 = (const WCHAR *)*((_QWORD *)DriveLetterData + 3);
      v13 = -2147467259;
      if ( v12 )
      {
        v14 = _AllocString<CTLocalAllocPolicy>(v11, v10, v12, ExitCode);
        v8 = *(WCHAR **)ExitCode;
        v13 = v14;
      }
      v15 = Global_WindowsStorage_Untyped_MountPoint(v11);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
      if ( v13 >= 0 )
      {
        v16 = OpenProcess(0x400u, 0, *((_DWORD *)DriveLetterData + 5));
        v17 = v16;
        if ( v16 )
        {
          ExitCode[0] = 0;
          if ( GetExitCodeProcess(v16, ExitCode) && ExitCode[0] == 259 )
          {
            if ( !GetVolumePathNameW(v8, szVolumePathName, 0x104u)
              || PathCchAddBackslash(szVolumePathName, 0x104uLL) < 0
              || (int)StringCchCopyW(String1, 0x104uLL, (unsigned __int16 *)this[5] + 26) < 0
              || lstrcmpiW(String1, szVolumePathName) )
            {
              if ( GetTempPathW(0x104u, String1) - 1 <= 0x102 )
                IsEqualOrSubFolder = PathIsEqualOrSubFolder(String1, v8);
            }
            else
            {
              IsEqualOrSubFolder = 1;
            }
          }
          CloseHandle(v17);
        }
        LocalFree(v8);
      }
    }
  }
  return IsEqualOrSubFolder;
}
