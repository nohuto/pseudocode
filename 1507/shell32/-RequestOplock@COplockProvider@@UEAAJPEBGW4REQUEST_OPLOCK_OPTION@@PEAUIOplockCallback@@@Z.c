/*
 * XREFs of ?RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z @ 0x18050FE50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     ?NtCreateFileWrapper@@YAPEAXPEBGW4REQUEST_OPLOCK_OPTION@@@Z @ 0x18050FBF0 (-NtCreateFileWrapper@@YAPEAXPEBGW4REQUEST_OPLOCK_OPTION@@@Z.c)
 */

__int64 __fastcall COplockProvider::RequestOplock(char *a1, char *a2, int a3, __int64 a4)
{
  _WORD *v5; // rsi
  int Error; // ebx
  int DriveNumberW; // eax
  HANDLE FileWrapper; // rdi

  v5 = a1 + 230;
  Error = StringCchCopyW(a1 + 230, 260LL, a2);
  if ( Error < 0 )
    goto LABEL_10;
  if ( PathIsNetworkPathW((LPCWSTR)a2) || PathGetDriveNumberW((LPCWSTR)a2) == -1 )
  {
    Error = 1;
  }
  else
  {
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)a2);
    Error = 1;
    if ( (unsigned int)(DriveType(DriveNumberW) - 2) > 1 )
      return (unsigned int)Error;
    FileWrapper = NtCreateFileWrapper((__int64)a2, a3);
    if ( FileWrapper == (HANDLE)-1LL )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_10;
    }
    Error = (*(__int64 (__fastcall **)(char *, HANDLE, __int64))(*(_QWORD *)a1 + 40LL))(a1, FileWrapper, a4);
    CloseHandle(FileWrapper);
  }
  if ( Error < 0 )
LABEL_10:
    *v5 = 0;
  return (unsigned int)Error;
}
