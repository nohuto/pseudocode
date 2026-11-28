/*
 * XREFs of ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1802BFFA0
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802BF9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040F5EC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180148EF8 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149038 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::_RemoveLocalMountPoint(LPCWSTR lpString2)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // edi
  int v13; // ebx
  __int64 v14; // rax
  WCHAR *Ptr; // rax
  CMountPoint *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( CMountPoint::IsDriveLetter(lpString2) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    DriveNumberW = PathGetDriveNumberW(lpString2);
    CDriveLetterCache::SetLocal((CDriveLetterCache *)(v5 + 264), DriveNumberW, 0LL);
    v8 = (_RTL_CRITICAL_SECTION *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 56);
  }
  else
  {
    v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v9);
    v11 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v10) + 240);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = 0;
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v14 + 240), v13);
        v16 = (CMountPoint *)Ptr;
        if ( Ptr )
        {
          if ( !lstrcmpiW(Ptr + 26, lpString2) )
            break;
        }
        if ( ++v13 >= v12 )
          goto LABEL_12;
      }
      CMountPoint::Release(v16);
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      g_pfn_DPA_DeletePtr(*(HDPA *)(v18 + 240), v13);
    }
LABEL_12:
    if ( IsDesktopExplorerProcess() )
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
      (*(void (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)(v20 + 1176) + 24LL))(v20 + 1176, 0LL, lpString2);
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  }
  LeaveCriticalSection(v8);
  return 0LL;
}
