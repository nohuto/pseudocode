/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x18000A538
 * Callers:
 *     GetSortVersionHandle @ 0x18000A43C (GetSortVersionHandle.c)
 * Callees:
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     GetProcAddress @ 0x18000A660 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x18000A740 (QueryRegSortVersionDll.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  __int64 v2; // rdx
  WCHAR *p_LibFileName; // rcx
  HMODULE Library; // rax
  HMODULE v5; // rbx
  FARPROC SortGetHandle; // rdi
  HMODULE v7; // rcx
  FARPROC SortCloseHandle; // rsi
  _QWORD *Heap; // rcx
  unsigned int v10; // eax
  _QWORD *result; // rax
  WCHAR LibFileName; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v13[526]; // [rsp+22h] [rbp-236h] BYREF

  LibFileName = 0;
  memset_0(v13, 0, 0x206uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, &LibFileName) )
  {
    p_LibFileName = &LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1, v2) )
      return 0LL;
    p_LibFileName = L"kernel32.dll";
  }
  Library = LoadLibraryExW(p_LibFileName, 0LL, 0);
  v5 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    v7 = v5;
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v5, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( Heap )
        {
          v10 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          Heap[1] = v5;
          *(_DWORD *)Heap = v10;
          result = Heap;
          Heap[3] = SortCloseHandle;
          Heap[2] = SortGetHandle;
          return result;
        }
      }
      v7 = v5;
    }
    FreeLibrary(v7);
  }
  return 0LL;
}
