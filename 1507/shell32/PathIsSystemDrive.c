/*
 * XREFs of PathIsSystemDrive @ 0x180069500
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180027338 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800CC2B0 (-v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z.c)
 *     ?_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1801E63E8 (-_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ItemIsSystemDrive @ 0x18020CCF0 (ItemIsSystemDrive.c)
 *     SHFormatDrive @ 0x180215280 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x1804CF6CC (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // esi
  CMtPtLocal *v3; // rdi
  __int64 v4; // rcx
  signed __int32 v5; // eax
  CMtPtLocal *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v7) >= 0 )
  {
    v3 = v7;
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v7 + 536LL))(v7) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 12);
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v7) )
        v2 = (*(_BYTE *)(*(_QWORD *)(v4 + 576) + 32LL) & 0x40) != 0;
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 12, 0xFFFFFFFF);
      v3 = v7;
      if ( v5 == 1 )
        (**(void (__fastcall ***)(CMtPtLocal *, __int64))v7)(v7, 1LL);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(CMtPtLocal *, __int64))v7)(v7, 1LL);
  }
  return v2;
}
