/*
 * XREFs of ?IsIndexerSupportedDriveType@@YAHPEBG@Z @ 0x1803034A8
 * Callers:
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE89C (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsIndexerSupportedDriveType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  UINT v2; // edi
  UINT DriveTypeW; // eax
  WCHAR szVolumePathName[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( GetVolumePathNameW(a1, szVolumePathName, 0x104u) )
  {
    v2 = SetErrorMode(0x8001u);
    DriveTypeW = GetDriveTypeW(szVolumePathName);
    if ( DriveTypeW == 3 || DriveTypeW == 2 && !(unsigned int)SHWindowsPolicy(&POLID_DisableRemovableDriveIndexing) )
      v1 = 1;
    SetErrorMode(v2);
  }
  return v1;
}
