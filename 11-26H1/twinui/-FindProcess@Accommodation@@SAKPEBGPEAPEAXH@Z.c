/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1803A763C
 * Callers:
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1803A781C (-IsRunning@Accommodation@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1803BD3F0 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v2; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v6; // r15d
  int v7; // edi
  DWORD v8; // r8d
  HANDLE v9; // rax
  void *v10; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v14; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v15; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v2 = 0;
  *a2 = 0LL;
  cbNeeded = 0;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  cbNeeded >>= 2;
  if ( cbNeeded > 0x800 )
    cbNeeded = 2048;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v6 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  v7 = 0;
  if ( !cbNeeded )
    return v2;
  while ( 1 )
  {
    v14 = 0;
    if ( !ProcessIdToSessionId(idProcess[v7], &v14) )
      goto LABEL_14;
    if ( v14 != pSessionId )
      goto LABEL_14;
    v8 = idProcess[v7];
    if ( v6 == v8 )
      goto LABEL_14;
    v9 = OpenProcess(0x410u, 0, v8);
    v10 = v9;
    if ( !v9 )
      goto LABEL_14;
    hModule = 0LL;
    v15 = 0;
    if ( K32EnumProcessModules(v9, &hModule, 8u, &v15) )
    {
      if ( K32GetModuleBaseNameW(v10, hModule, BaseName, 0x104u) && !(unsigned int)_o__wcsicmp(BaseName, a1) )
        break;
    }
    CloseHandle(v10);
LABEL_14:
    if ( ++v7 >= cbNeeded )
      return v2;
  }
  v2 = idProcess[v7];
  *a2 = v10;
  return v2;
}
