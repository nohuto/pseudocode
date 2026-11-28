/*
 * XREFs of QueryFullProcessImageNameA @ 0x18005FE70
 * Callers:
 *     <none>
 * Callees:
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     QueryFullProcessImageNameW @ 0x18005FF60 (QueryFullProcessImageNameW.c)
 */

BOOL __stdcall QueryFullProcessImageNameA(HANDLE hProcess, DWORD dwFlags, LPSTR lpExeName, PDWORD lpdwSize)
{
  BOOL v5; // ebx
  DWORD v6; // r9d
  PVOID ProcessHeap; // rbp
  WCHAR *Heap; // rax
  WCHAR *v12; // rsi
  int v13; // eax
  NTSTATUS v15; // ecx
  DWORD dwSize; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v6 = *lpdwSize;
  if ( v6 > 0x7FFFFFFF )
  {
    v15 = -1073741811;
LABEL_10:
    BaseSetLastNTError(v15);
    return v5;
  }
  dwSize = v6;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = (WCHAR *)RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 2LL * v6);
  v12 = Heap;
  if ( !Heap )
  {
    v15 = -1073741801;
    goto LABEL_10;
  }
  if ( QueryFullProcessImageNameW(hProcess, dwFlags, Heap, &dwSize) )
  {
    v13 = WideCharToMultiByte(0, 0, v12, dwSize + 1, lpExeName, *lpdwSize, 0LL, 0LL);
    if ( v13 )
    {
      v5 = 1;
      *lpdwSize = v13 - 1;
    }
  }
  RtlFreeHeap(ProcessHeap, 0, v12);
  return v5;
}
