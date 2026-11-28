/*
 * XREFs of K32GetModuleFileNameExW @ 0x180052020
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1800B0640 (K32GetModuleFileNameExA.c)
 * Callees:
 *     FindModule @ 0x180052340 (FindModule.c)
 *     ReadProcessMemory @ 0x1800524B0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  int v4; // ebx
  DWORD v8; // esi
  unsigned int v9; // edi
  __int64 v10; // rax
  const void **Heap; // rsi
  int InformationProcess; // eax
  ULONG v13; // eax
  __int64 v14; // rdi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v17; // [rsp+88h] [rbp-90h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-88h]

  v4 = 0;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = 2 * nSize;
      v9 = v17 + 2;
      if ( 2 * nSize < v9 )
        v9 = 2 * nSize;
      if ( ReadProcessMemory(hProcess, lpBaseAddress, lpFilename, v9, 0LL) )
      {
        if ( v9 == v17 + 2LL )
          v9 -= 2;
        if ( v9 >= v8 )
        {
          if ( v8 )
            lpFilename[((unsigned __int64)v8 >> 1) - 1] = 0;
        }
        else
        {
          lpFilename[(unsigned __int64)v9 >> 1] = 0;
        }
        return (unsigned __int64)v9 >> 1;
      }
    }
LABEL_17:
    LODWORD(v10) = 0;
    return v10;
  }
  ReturnLength[0] = 2 * nSize;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * nSize + 16LL);
  if ( !Heap )
    goto LABEL_16;
  InformationProcess = NtQueryInformationProcess(
                         hProcess,
                         ProcessImageFileNameWin32,
                         Heap,
                         ReturnLength[0] + 16,
                         ReturnLength);
  if ( InformationProcess == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength[0]);
    if ( Heap )
    {
      InformationProcess = NtQueryInformationProcess(
                             hProcess,
                             ProcessImageFileNameWin32,
                             Heap,
                             ReturnLength[0],
                             ReturnLength);
      goto LABEL_13;
    }
LABEL_16:
    RtlSetLastWin32Error(8u);
    goto LABEL_17;
  }
LABEL_13:
  if ( InformationProcess >= 0 )
  {
    v14 = *(unsigned __int16 *)Heap >> 1;
    if ( (unsigned int)v14 >= nSize )
      v14 = nSize - 1;
    if ( (_DWORD)v14 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v14);
    lpFilename[v14] = 0;
    v4 = v14;
  }
  else
  {
    v13 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v13);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v10) = v4;
  return v10;
}
