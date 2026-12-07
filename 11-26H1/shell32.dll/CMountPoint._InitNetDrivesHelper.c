/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callees:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope)
{
  int MtPtRemote; // r14d
  HLOCAL v3; // rax
  void *v4; // rbx
  DWORD v5; // eax
  HLOCAL v6; // rax
  void *v7; // r15
  LPCWSTR *v8; // rdi
  DWORD v9; // esi
  CDriveLetterCache *v10; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v13; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  hEnum = 0LL;
  MtPtRemote = 1;
  if ( !WNetOpenEnumW(dwScope, 1u, 0, 0LL, &hEnum) )
  {
    BufferSize = 0x4000;
    v3 = LocalAlloc(0x40u, 0x4000uLL);
    v4 = v3;
    if ( !v3 )
    {
LABEL_16:
      WNetCloseEnum(hEnum);
      return (unsigned int)MtPtRemote;
    }
    cCount = -1;
    v5 = WNetEnumResourceW(hEnum, &cCount, v3, &BufferSize);
    if ( v5 == 234 )
    {
      LocalFree(v4);
      v6 = LocalAlloc(0x40u, BufferSize);
      v4 = v6;
      if ( !v6 )
      {
LABEL_15:
        LocalFree(v4);
        goto LABEL_16;
      }
      v5 = WNetEnumResourceW(hEnum, &cCount, v6, &BufferSize);
    }
    if ( !v5 )
    {
      v7 = v4;
      v8 = (LPCWSTR *)v4;
      v9 = 0;
      do
      {
        v4 = v7;
        if ( v9 >= cCount )
        {
          break;
        }
        if ( v8[2] )
        {
          v10 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 264);
          DriveNumberW = PathGetDriveNumberW(v8[2]);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData(v10, DriveNumberW);
          v13 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote((unsigned __int16 *)v8[2], v8[3], dwScope == 1);
              if ( dwScope == 3 )
              {
                *((_DWORD *)v13 + 4) = 1;
              }
            }
          }
        }
        v8 += 6;
        ++v9;
        v4 = v7;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_15;
  }
  return (unsigned int)MtPtRemote;
}
