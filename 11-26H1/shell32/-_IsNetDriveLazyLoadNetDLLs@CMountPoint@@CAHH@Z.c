/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002C8C4
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1800D6BE4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E4C94 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805ABFEC (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

_BOOL8 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(int a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // rdi
  BOOL v4; // ebx
  int v6; // eax
  int v7; // ebp
  DWORD LogicalDrives; // r14d
  __int64 i; // r15
  __int64 v10; // rax
  int v11; // edx
  int v12; // ebp
  __int64 v13; // rax

  v1 = a1;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  v3 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v3 = v2 + 32 * v1 + 264;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) )
  {
    v4 = 0;
    v6 = DriveType(v1);
    if ( v6 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() < 0 || !v3 || !*(_QWORD *)(v3 + 8) )
        return v4;
    }
    else if ( v6 != 4 )
    {
      return v4;
    }
    return 1;
  }
  v4 = v3 && *(_QWORD *)(v3 + 8);
  if ( !(unsigned int)IsDesktopExplorerProcess() )
  {
    v7 = 1 << v1;
    LogicalDrives = GetLogicalDrives();
    for ( i = 0LL; i != 26; ++i )
    {
      v10 = Global_WindowsStorage_Untyped_MountPoint();
      v11 = LogicalDrives | v7;
      if ( !*(_DWORD *)(v10 + 32 * i + 280) )
        v11 = LogicalDrives;
      LogicalDrives = v11;
    }
    v12 = v11 & v7;
    if ( v4 )
    {
      if ( !v12 || !*(_DWORD *)(v3 + 16) && DriveType(v1) != 4 )
      {
        v4 = 0;
        v13 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), v1, 0LL);
      }
      return v4;
    }
    if ( !v12 || !*(_DWORD *)(v3 + 16) && DriveType(v1) != 4 )
      return v4;
    CMtPtRemote::_DeleteAllMtPtsAndShares();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) = 0;
    CMountPoint::_InitNetDrives();
    return 1;
  }
  return v4;
}
