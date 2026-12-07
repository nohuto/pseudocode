/*
 * XREFs of ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z
 *     __security_check_cookie
 *     ShellConstructMessageStringW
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
        v7 = (const WCHAR *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)(unsigned __int16)a4, &pszRoot);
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
