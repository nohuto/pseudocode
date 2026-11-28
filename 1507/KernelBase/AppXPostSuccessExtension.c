/*
 * XREFs of AppXPostSuccessExtension @ 0x18002FCF0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x18002FDB4 (-IsProtectedProcess@@YAHPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     DuplicateHandle @ 0x1800430F0 (DuplicateHandle.c)
 *     SetEvent @ 0x1800546A0 (SetEvent.c)
 */

__int64 __fastcall AppXPostSuccessExtension(HANDLE ProcessHandle, __int64 a2)
{
  int LastError; // edi
  void *v4; // rcx
  void *v6; // rcx
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+10h] BYREF

  LastError = 0;
  v4 = *(void **)(a2 + 16);
  if ( v4 )
  {
    Common::GlobalHeap::Free(v4);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 64) )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    if ( (unsigned int)IsProtectedProcess(ProcessHandle)
      || (v6 = *(void **)(a2 + 64),
          ViewSize = 0LL,
          LastError = NtMapViewOfSection(
                        v6,
                        ProcessHandle,
                        (PVOID *)(a2 + 80),
                        0LL,
                        0LL,
                        0LL,
                        &ViewSize,
                        ViewUnmap,
                        0,
                        2u),
          LastError >= 0) )
    {
      NtClose(*(HANDLE *)(a2 + 64));
      *(_QWORD *)(a2 + 64) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    if ( !DuplicateHandle(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            (LPHANDLE)(a2 + 48),
            0,
            0,
            2u) )
    {
      if ( (int)GetLastError() > 0 )
        LastError = (unsigned __int16)GetLastError() | 0xC0070000;
      else
        LastError = GetLastError();
    }
    SetEvent(*(HANDLE *)(a2 + 40));
  }
  return (unsigned int)LastError;
}
