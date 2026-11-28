/*
 * XREFs of FindModule @ 0x180052340
 * Callers:
 *     K32GetModuleInformation @ 0x180051E80 (K32GetModuleInformation.c)
 *     K32GetModuleBaseNameW @ 0x180051F30 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180052020 (K32GetModuleFileNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ReadProcessMemory @ 0x1800524B0 (ReadProcessMemory.c)
 *     Wow64FindModuleEx @ 0x1800B07C0 (Wow64FindModuleEx.c)
 */

__int64 __fastcall FindModule(HANDLE hProcess, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int InformationProcess; // eax
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // eax
  ULONG v12; // eax
  __int64 Buffer; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-50h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v12 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v7 = v16;
  if ( !v17 && !ReadProcessMemory(hProcess, (LPCVOID)(v16 + 16), &v17, 8uLL, 0LL)
    || !ReadProcessMemory(hProcess, (LPCVOID)(v7 + 24), &Buffer, 8uLL, 0LL) )
  {
    return 0LL;
  }
  if ( !Buffer )
  {
LABEL_18:
    RtlSetLastWin32Error(6u);
    return 0LL;
  }
  v8 = Buffer + 32;
  if ( !ReadProcessMemory(hProcess, (LPCVOID)(Buffer + 32), &v18, 8uLL, 0LL) )
    return 0LL;
  v9 = v18;
  if ( v18 == v8 )
    return Wow64FindModuleEx(hProcess);
  while ( 1 )
  {
    v10 = NtReadVirtualMemory(hProcess, (PVOID)(v9 - 16), (PVOID)a3, 0x88uLL, &NumberOfBytesRead);
    if ( v10 < 0 )
    {
      BaseSetLastNTError(v10);
      return 0LL;
    }
    if ( *(_QWORD *)(a3 + 48) == v17 )
      break;
    v9 = *(_QWORD *)(a3 + 16);
    ++v3;
    v18 = v9;
    if ( v3 > 0x2710 )
      goto LABEL_18;
    if ( v9 == v8 )
      return Wow64FindModuleEx(hProcess);
  }
  return *(_WORD *)(a3 + 108) != 0;
}
