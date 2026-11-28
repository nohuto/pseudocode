/*
 * XREFs of ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180294AF4
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295D00 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180297240 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetDiskCleanupPath @ 0x18021D5E8 (GetDiskCleanupPath.c)
 */

char __fastcall CanTheDriveBeCleanedUp(struct CDriveProps *a1)
{
  __int64 v1; // rax
  char v2; // si
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  SecuritySet = 16;
  if ( (*(int (__fastcall **)(struct CDriveProps *, BOOL *))(v1 + 56))(a1, &SecuritySet) >= 0
    && (SecuritySet & 0x10) != 0 )
  {
    return (unsigned int)GetDiskCleanupPath(0LL, 0) != 0;
  }
  return v2;
}
