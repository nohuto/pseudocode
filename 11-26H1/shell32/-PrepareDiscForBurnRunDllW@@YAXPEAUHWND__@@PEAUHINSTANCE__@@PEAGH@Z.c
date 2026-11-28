/*
 * XREFs of ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802C4CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802CF708 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 */

void __fastcall PrepareDiscForBurnRunDllW(HWND a1, HINSTANCE a2, unsigned __int16 *a3)
{
  HRESULT v5; // esi
  LPWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  unsigned int HasFiles; // edi
  unsigned int DriveNumberW; // ebp
  int pNumArgs; // [rsp+30h] [rbp-248h] BYREF
  unsigned int pvData; // [rsp+34h] [rbp-244h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = SHCoInitialize();
  if ( v5 >= 0 && !SHRestricted(REST_NOCDBURNING) )
  {
    pNumArgs = 0;
    v6 = CommandLineToArgvW(a3, &pNumArgs);
    v7 = (LPCWSTR *)v6;
    if ( v6 )
    {
      if ( pNumArgs == 1 )
      {
        HasFiles = 0;
        DriveNumberW = PathGetDriveNumberW(*v6);
        if ( (int)_GetVolumeNameForDriveIndex(DriveNumberW, pszDest) < 0
          || (HasFiles = CCDBurn::_StagingAreaHasFiles(pszDest)) == 0 )
        {
          pvData = 0;
          pcbData = 4;
          if ( !SHGetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"DefaultToMastered",
                  0LL,
                  &pvData,
                  &pcbData) )
            HasFiles = pvData;
        }
        SetProcessDPIAware();
        if ( (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(a1, DriveNumberW, HasFiles) == 3 )
          ShellExecuteW(0LL, 0LL, *v7, 0LL, 0LL, 1);
      }
      LocalFree(v7);
    }
  }
  if ( !v5 )
    CoUninitialize();
}
