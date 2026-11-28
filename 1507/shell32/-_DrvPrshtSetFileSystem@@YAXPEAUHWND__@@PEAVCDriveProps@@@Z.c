/*
 * XREFs of ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x18029771C
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180297240 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _DrvPrshtSetFileSystem(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = *(_QWORD *)a2;
  Buffer[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 8))(a2, Buffer, 64LL) < 0 )
    LoadStringW(g_hinst, 0x7020u, Buffer, 64);
  SetDlgItemTextW(hDlg, 14427, Buffer);
}
