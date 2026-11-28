/*
 * XREFs of ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036E928
 * Callers:
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036ED0C (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z @ 0x180368E98 (-FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036EF40 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

_BOOL8 __fastcall LoadAboutBitmaps(HWND hDlg, struct ABOUT_PARAMS *a2)
{
  void *Image; // rdi
  UINT DpiForSystem; // eax
  int v6; // edx
  int v7; // edi
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  _OWORD pv[2]; // [rsp+30h] [rbp-38h] BYREF

  Image = (void *)BrandingLoadImage(L"Basebrd", 121LL, 0LL);
  if ( Image )
  {
    FreeAboutBitmaps(a2);
    *((_QWORD *)a2 + 4) = Image;
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(Image, 32, pv) )
    {
      *((_DWORD *)a2 + 10) = WORD2(pv[0]);
      *((_DWORD *)a2 + 11) = WORD4(pv[0]);
    }
    else
    {
      *((_QWORD *)a2 + 5) = 0LL;
      ResultFromLastError();
    }
    DpiForSystem = GetDpiForSystem();
    v6 = *((_DWORD *)a2 + 6);
    v7 = DpiForSystem;
    if ( DpiForSystem == v6 || !DpiForSystem )
    {
      *((_QWORD *)a2 + 6) = *((_QWORD *)a2 + 5);
    }
    else
    {
      v8 = MulDiv(*((_DWORD *)a2 + 10), v6, DpiForSystem);
      v9 = *((_DWORD *)a2 + 6);
      v10 = *((_DWORD *)a2 + 11);
      *((_DWORD *)a2 + 12) = v8;
      *((_DWORD *)a2 + 13) = MulDiv(v10, v9, v7);
    }
    _UpdateLineVisibility(hDlg, a2);
  }
  return *((_QWORD *)a2 + 4) != 0LL;
}
