/*
 * XREFs of ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180361CB8
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _DrvPrshtSetFileSystem(HWND hDlg, struct CDriveProps *a2)
{
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  Buffer[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(*(_QWORD *)a2 + 8LL))(a2, Buffer, 64LL) < 0 )
    LoadStringW(g_hinst, 0x7020u, Buffer, 64);
  SetDlgItemTextW(hDlg, 14427, Buffer);
}
