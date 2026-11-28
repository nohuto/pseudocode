/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180205D38
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180206BD0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180208EE4 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2, int a3)
{
  unsigned int v6; // ebx
  DWORD v8; // eax
  DWORD CurrentProcessId; // eax
  DWORD v10; // r15d
  int v11; // edi
  HANDLE v12; // rax
  void *v13; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v16; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v17; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v6 = 0;
  *a2 = 0LL;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  v8 = cbNeeded >> 2;
  if ( cbNeeded >> 2 > 0x800 )
    v8 = 2048;
  cbNeeded = v8;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v10 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  v11 = 0;
  if ( !cbNeeded )
    return v6;
  while ( 1 )
  {
    if ( !ProcessIdToSessionId(idProcess[v11], &v16) || v16 != pSessionId || a3 && v10 == idProcess[v11] )
      goto LABEL_16;
    v12 = OpenProcess(0x410u, 0, idProcess[v11]);
    v13 = v12;
    if ( !v12 )
      goto LABEL_16;
    if ( K32EnumProcessModules(v12, &hModule, 8u, &v17)
      && K32GetModuleBaseNameW(v13, hModule, BaseName, 0x104u)
      && !_wcsicmp((const wchar_t *)BaseName, a1) )
    {
      break;
    }
    CloseHandle(v13);
LABEL_16:
    if ( ++v11 >= cbNeeded )
      return v6;
  }
  *a2 = v13;
  return idProcess[v11];
}
