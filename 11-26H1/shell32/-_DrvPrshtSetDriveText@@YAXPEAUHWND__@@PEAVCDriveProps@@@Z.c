/*
 * XREFs of ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180361A90
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _DrvPrshtSetDriveText(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // rax
  int v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v9[128]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[256]; // [rsp+240h] [rbp+140h] BYREF

  v2 = *(_QWORD *)a2;
  v7[0] = 32;
  String[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, int *))(v2 + 48))(a2, v7) >= 0 )
  {
    if ( (v7[0] & 0x20) != 0 )
    {
      v5 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      if ( v6 <= 3 )
      {
        LoadStringW(g_hinst, 0x101Au, Buffer, 128);
        StringCchPrintfW(String, 0x100uLL, Buffer, *v5);
      }
      else if ( (*(int (__fastcall **)(struct CDriveProps *, _WORD *, __int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
                  a2,
                  v9,
                  128LL,
                  0LL,
                  0LL) >= 0
             && v9[0] )
      {
        LoadStringW(g_hinst, 0x107Cu, Buffer, 128);
        StringCchPrintfW(String, 0x100uLL, Buffer, v9);
      }
    }
    else
    {
      (*(void (__fastcall **)(struct CDriveProps *, WCHAR *, __int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
        a2,
        String,
        256LL,
        0LL,
        0LL);
    }
  }
  SetDlgItemTextW(hDlg, 14412, String);
}
