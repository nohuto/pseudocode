/*
 * XREFs of SHExtCoCreateLocalServerFromRegKey @ 0x1804E8DE0
 * Callers:
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801F0C84 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803D0E20 (-_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateLocalServerFromRegKey(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  struct _GUID v8; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-228h] BYREF

  *a4 = 0LL;
  pcbData = 520;
  v5 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0LL,
          pvData,
          &pcbData,
          0,
          0LL,
          0)
    && (unsigned int)GUIDFromStringW(pvData, &v8) )
  {
    return (unsigned int)SHExtCoCreateInstance(&v8, 0LL, 4u, 2u, &GUID_6a283fe2_ecfa_4599_91c4_e80957137b26, a4);
  }
  return v5;
}
