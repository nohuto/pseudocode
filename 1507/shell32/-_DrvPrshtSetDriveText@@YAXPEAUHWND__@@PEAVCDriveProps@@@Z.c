/*
 * XREFs of ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802974C4
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180297240 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _DrvPrshtSetDriveText(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  int v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp+150h] BYREF
  _WORD v10[264]; // [rsp+460h] [rbp+360h] BYREF
  _WORD v11[264]; // [rsp+670h] [rbp+570h] BYREF

  v2 = *(_QWORD *)a2;
  v7[0] = 32;
  String[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, int *))(v2 + 56))(a2, v7) >= 0 )
  {
    v5 = *(_QWORD *)a2;
    if ( (v7[0] & 0x20) != 0 )
    {
      if ( (*(int (__fastcall **)(struct CDriveProps *, _WORD *, __int64))(v5 + 48))(a2, v11, 260LL) >= 0 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
        if ( v6 <= 3 )
        {
          LoadStringW(g_hinst, 0x101Au, Buffer, 260);
          StringCchPrintfW(String, 260LL, Buffer, v11[0]);
        }
        else if ( (*(int (__fastcall **)(struct CDriveProps *, _WORD *, __int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
                    a2,
                    v10,
                    260LL,
                    0LL,
                    0LL) >= 0
               && v10[0] )
        {
          LoadStringW(g_hinst, 0x107Cu, Buffer, 260);
          StringCchPrintfW(String, 260LL, Buffer, v10);
        }
      }
    }
    else
    {
      (*(void (__fastcall **)(struct CDriveProps *, WCHAR *, __int64, _QWORD, _QWORD))(v5 + 24))(
        a2,
        String,
        260LL,
        0LL,
        0LL);
    }
  }
  SetDlgItemTextW(hDlg, 14412, String);
}
