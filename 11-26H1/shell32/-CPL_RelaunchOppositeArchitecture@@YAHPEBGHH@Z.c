/*
 * XREFs of ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802ECEC8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CPL_RelaunchOppositeArchitecture(const unsigned __int16 *a1, WORD a2, int a3)
{
  unsigned int v6; // edi
  UINT SystemWow64DirectoryW; // eax
  const WCHAR *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  WCHAR *v13; // rbx
  HWND v14; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v18[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v19; // [rsp+F0h] [rbp-10h]
  _OWORD v20[2]; // [rsp+100h] [rbp+0h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[520]; // [rsp+330h] [rbp+230h] BYREF

  v6 = 0;
  SystemWow64DirectoryW = GetSystemWow64DirectoryW(Buffer, 0x104u);
  if ( SystemWow64DirectoryW && SystemWow64DirectoryW <= 0x104 )
  {
    v8 = L"rundll32.exe";
    if ( !a3 )
      v8 = L"RunLegacyCplElevated.exe";
    if ( PathCchCombine(pszPathOut, 0x208uLL, Buffer, v8) >= 0 )
    {
      v9 = -1LL;
      v10 = -1LL;
      *(_OWORD *)v18 = *(_OWORD *)L"\"%s\" \"%s\\shell32.dll\",#44 %s";
      v19 = *(_OWORD *)L"\\shell32.dll\",#44 %s";
      v20[0] = *(_OWORD *)L".dll\",#44 %s";
      *(_OWORD *)((char *)v20 + 10) = *(_OWORD *)L",#44 %s";
      do
        ++v10;
      while ( Buffer[v10] );
      v11 = -1LL;
      do
        ++v11;
      while ( pszPathOut[v11] );
      do
        ++v9;
      while ( a1[v9] );
      v12 = v10 + v11 + v9;
      v13 = (WCHAR *)LocalAlloc(0x40u, 2 * v12 + 58);
      if ( v13 )
      {
        memset_0(&StartupInfo, 0, sizeof(StartupInfo));
        memset(&ProcessInformation, 0, sizeof(ProcessInformation));
        if ( (int)StringCchPrintfW(v13, v12 + 29, v18, pszPathOut, Buffer, a1) >= 0 )
        {
          memset_0(&StartupInfo, 0, sizeof(StartupInfo));
          StartupInfo.cb = 104;
          StartupInfo.wShowWindow = a2;
          StartupInfo.dwFlags = 1;
          v6 = CreateProcessW(pszPathOut, v13, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          if ( v6 )
          {
            SHProcessMessagesUntilEvent(v14, ProcessInformation.hProcess, 0xFFFFFFFF);
            CloseHandle(ProcessInformation.hProcess);
            CloseHandle(ProcessInformation.hThread);
          }
        }
        LocalFree(v13);
      }
    }
  }
  return v6;
}
