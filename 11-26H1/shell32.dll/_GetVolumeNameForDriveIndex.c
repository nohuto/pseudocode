/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?Initialize@CCDBurn@@UEAAJH@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     SHELL32_CDBurn_IsBlankDisc2
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     StringCopyWorkerW
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(__int64 a1, STRSAFE_LPWSTR pszDest)
{
  int v3; // edi
  HRESULT MountPointForDriveLetter; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  CMountPoint *v9; // rdi
  size_t *v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  size_t v14; // [rsp+20h] [rbp-28h]
  CMountPoint *v15; // [rsp+30h] [rbp-18h] BYREF

  *pszDest = 0;
  v3 = a1;
  v15 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    CCritSecDelayInitBase::Enter(v5 + 7);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1140) )
    {
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(v3, &v15);
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( MountPointForDriveLetter >= 0 )
    {
      v9 = v15;
      *pszDest = 0;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 560LL))(v9) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v9 + 12);
        *pszDest = 0;
        v11 = *((_QWORD *)v9 + 72);
        if ( v11 && (v12 = *(const wchar_t **)(v11 + 8)) != 0LL )
        {
          MountPointForDriveLetter = StringCopyWorkerW(pszDest, 0x104uLL, v10, v12, v14);
        }
        else
        {
          MountPointForDriveLetter = -2147467259;
        }
        CMountPoint::Release(v9);
      }
      else
      {
        MountPointForDriveLetter = -2147467262;
      }
      CMountPoint::Release(v15);
    }
  }
  return (unsigned int)MountPointForDriveLetter;
}
