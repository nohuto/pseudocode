/*
 * XREFs of ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805A8110
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805AA8C8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointsForVolume(LPCWSTR lpString2, HDPA hdpa)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  unsigned int i; // ebx
  __int64 v7; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v9; // rdi
  PWSTR v10; // rax
  PWSTR v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int *v17; // rsi
  int v18; // esi
  int j; // edi
  __int64 v20; // rax
  const WCHAR *Ptr; // rax
  const WCHAR *v22; // rbx
  PWSTR v23; // rax
  PWSTR v24; // rbx
  _RTL_CRITICAL_SECTION *v25; // rax

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  for ( i = 0; i < 0x1A; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v7 + 264), i);
    v9 = DriveLetterData;
    if ( DriveLetterData )
    {
      v5 = *(_QWORD *)DriveLetterData;
      if ( *(_QWORD *)DriveLetterData )
      {
        v5 = *(_QWORD *)(v5 + 576);
        if ( v5 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v5 + 112), lpString2) )
          {
            v10 = StrDupW((PCWSTR)(*(_QWORD *)v9 + 52LL));
            v11 = v10;
            if ( v10 && DPA_InsertPtr(hdpa, 0x7FFFFFFF, v10) == -1 )
              LocalFree(v11);
            break;
          }
        }
      }
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v13);
  CCritSecDelayInitBase::Enter(v14);
  v17 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
  if ( v17 )
  {
    v18 = *v17;
    for ( j = 0; j < v18; ++j )
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v16);
      Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(v20 + 240), j);
      v22 = Ptr;
      if ( Ptr )
      {
        v16 = *((_QWORD *)Ptr + 72);
        if ( v16 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v16 + 112), lpString2) )
          {
            v23 = StrDupW(v22 + 26);
            v24 = v23;
            if ( v23 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v23) == -1 )
                LocalFree(v24);
            }
          }
        }
      }
    }
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
  LeaveCriticalSection(v25);
  return 0LL;
}
