/*
 * XREFs of RegistryAllocAndGetString @ 0x180248E4C
 * Callers:
 *     ?MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1802472D0 (-MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ?get_TraceId@Enrollment@@UEAAJPEAPEAG@Z @ 0x180249190 (-get_TraceId@Enrollment@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall RegistryAllocAndGetString(HKEY hKey, SIZE_T a2, BYTE **a3)
{
  LSTATUS result; // eax
  bool v6; // cc
  unsigned int v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rax
  SIZE_T dwBytes; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+58h] [rbp+20h] BYREF

  dwBytes = a2;
  result = RegQueryValueExW(hKey, L"LastSoapErrorTraceId", 0LL, &Type, 0LL, (LPDWORD)&dwBytes);
  v6 = result <= 0;
  if ( !result )
  {
    if ( Type != 1 )
      return -2147024809;
    v7 = dwBytes;
    ProcessHeap = GetProcessHeap();
    lpData = (BYTE *)HeapAlloc(ProcessHeap, 8u, v7);
    *a3 = lpData;
    if ( !lpData )
      return -2147024882;
    result = RegQueryValueExW(hKey, L"LastSoapErrorTraceId", 0LL, &Type, lpData, (LPDWORD)&dwBytes);
    v6 = result <= 0;
  }
  if ( !v6 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
