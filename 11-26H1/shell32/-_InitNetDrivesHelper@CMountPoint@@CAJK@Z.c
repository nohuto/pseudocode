/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1801D41D8
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E4C94 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805ABE34 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope)
{
  int MtPtRemote; // r14d
  HLOCAL v3; // rax
  void *v4; // rbx
  DWORD v5; // eax
  __int64 v6; // rcx
  HLOCAL v7; // rax
  void *v8; // r15
  LPCWSTR *v9; // rdi
  DWORD v10; // esi
  CDriveLetterCache *v11; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v14; // rbx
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
      v7 = LocalAlloc(0x40u, BufferSize);
      v4 = v7;
      if ( !v7 )
      {
LABEL_15:
        LocalFree(v4);
        goto LABEL_16;
      }
      v5 = WNetEnumResourceW(hEnum, &cCount, v7, &BufferSize);
    }
    if ( !v5 )
    {
      v8 = v4;
      v9 = (LPCWSTR *)v4;
      v10 = 0;
      do
      {
        v4 = v8;
        if ( v10 >= cCount )
          break;
        if ( v9[2] )
        {
          v11 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 264);
          DriveNumberW = PathGetDriveNumberW(v9[2]);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData(v11, DriveNumberW);
          v14 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote(v9[2], v9[3], dwScope == 1);
              if ( dwScope == 3 )
                *((_DWORD *)v14 + 4) = 1;
            }
          }
        }
        v9 += 6;
        ++v10;
        v4 = v8;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_15;
  }
  return (unsigned int)MtPtRemote;
}
