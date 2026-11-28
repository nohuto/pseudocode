/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18002B220 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18002B520 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1802C2400 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1802C26D4 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1802C27E0 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1802C29DC (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802C4CB0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x180359A70 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804A6F88 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(unsigned int a1, STRSAFE_LPWSTR pszDest)
{
  HRESULT MountPointForDriveLetter; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  CMountPoint *v7; // rdi
  size_t *v8; // r8
  __int64 v9; // rax
  const wchar_t *v10; // r9
  size_t v12; // [rsp+20h] [rbp-28h]
  CMountPoint *v13; // [rsp+30h] [rbp-18h] BYREF

  *pszDest = 0;
  v13 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( a1 <= 0x19 )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter((PVOID)(v5 + 56));
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(a1, &v13);
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
    if ( MountPointForDriveLetter >= 0 )
    {
      v7 = v13;
      *pszDest = 0;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 560LL))(v7) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7 + 12);
        *pszDest = 0;
        v9 = *((_QWORD *)v7 + 72);
        if ( v9 && (v10 = *(const wchar_t **)(v9 + 8)) != 0LL )
          MountPointForDriveLetter = StringCopyWorkerW(pszDest, 0x104uLL, v8, v10, v12);
        else
          MountPointForDriveLetter = -2147467259;
        CMountPoint::Release(v7);
      }
      else
      {
        MountPointForDriveLetter = -2147467262;
      }
      CMountPoint::Release(v13);
    }
  }
  return (unsigned int)MountPointForDriveLetter;
}
