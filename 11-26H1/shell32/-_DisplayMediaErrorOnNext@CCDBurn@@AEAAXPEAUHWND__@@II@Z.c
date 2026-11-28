/*
 * XREFs of ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1802C8910
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0478 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1802C3894 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 */

void __fastcall CCDBurn::_DisplayMediaErrorOnNext(CCDBurn *this, HWND a2, __int64 a3, int a4)
{
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  int v9; // [rsp+20h] [rbp-48h]
  int iDrive; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-30h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-28h] BYREF

  lpString = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              a3,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v9,
              (char *)&lpString) < 0 )
  {
    SetDlgItemTextW(a2, 14680, &pszStart);
    SetDlgItemTextW(a2, 14684, &pszStart);
  }
  else
  {
    SetDlgItemTextW(a2, 14680, lpString);
    SetDlgItemTextW(a2, 14684, &pszStart);
    iDrive = 0;
    if ( a4 )
    {
      if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, (unsigned int *)&iDrive) >= 0
        && (int)GetDrivePathForDisplay(iDrive, &pszRoot) >= 0 )
      {
        v7 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (unsigned __int16)a4, &pszRoot);
        v8 = (WCHAR *)v7;
        if ( v7 )
        {
          SetDlgItemTextW(a2, 14684, v7);
          LocalFree(v8);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  SetWindowLongPtrW(a2, 0, -1LL);
}
