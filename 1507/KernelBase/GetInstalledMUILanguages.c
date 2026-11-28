/*
 * XREFs of GetInstalledMUILanguages @ 0x180070370
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     FindFirstFileW @ 0x180020FC0 (FindFirstFileW.c)
 *     QueryDosDeviceW @ 0x180021C50 (QueryDosDeviceW.c)
 *     FindNextFileW @ 0x180022460 (FindNextFileW.c)
 *     GetModuleFileNameW @ 0x180057970 (GetModuleFileNameW.c)
 *     GetLogicalDriveStringsW @ 0x180060A60 (GetLogicalDriveStringsW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall GetInstalledMUILanguages(HMODULE Address, __int64 a2)
{
  char *v4; // r14
  wchar_t *v5; // rax
  HANDLE FirstFileW; // rbx
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  const wchar_t **Heap; // r13
  WCHAR *v12; // rsi
  int v13; // r15d
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r12
  size_t v17; // rbx
  NTSTATUS v18; // ecx
  PVOID v20; // rax
  DWORD Lcid; // [rsp+30h] [rbp-D0h] BYREF
  PVOID pFileNamePrt; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR ResultLength[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DeviceName[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t TargetPath[264]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR Buffer[520]; // [rsp+6E0h] [rbp+5E0h] BYREF

  v4 = 0LL;
  if ( !Address || !a2 )
  {
    v18 = -1073741811;
    goto LABEL_46;
  }
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    if ( LdrGetFileNameFromLoadAsDataTable(Address, &pFileNamePrt) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pFileNamePrt + v9) );
      if ( (unsigned int)v9 < 0x104 )
      {
        v10 = (unsigned int)v9;
        memcpy_0(Filename, pFileNamePrt, v10 * 2);
        if ( v10 >= 260 )
          _report_rangecheckfailure();
        Filename[v10] = 0;
        goto LABEL_5;
      }
    }
  }
  else if ( GetModuleFileNameW(Address, Filename, 0x104u) )
  {
LABEL_5:
    v5 = wcsrchr(Filename, 0x5Cu);
    v4 = (char *)Filename;
LABEL_6:
    *(_DWORD *)(v5 + 1) = 42;
    goto LABEL_7;
  }
  Heap = (const wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x228uLL);
  if ( !Heap )
    goto LABEL_35;
  if ( NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         Address,
         MemoryMappedFilenameInformation,
         Heap,
         0x228uLL,
         ResultLength) >= 0 )
  {
    v4 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)Heap);
    if ( v4 )
    {
      Buffer[0] = 0;
      if ( GetLogicalDriveStringsW(0x207u, Buffer) )
      {
        v12 = Buffer;
        wcscpy(DeviceName, L" :");
        v13 = 0;
        do
        {
          DeviceName[0] = *v12;
          if ( QueryDosDeviceW(DeviceName, TargetPath, 0x104u) )
          {
            v14 = -1LL;
            v15 = -1LL;
            do
              ++v15;
            while ( TargetPath[v15] );
            if ( (unsigned int)v15 >= 0x104 )
              goto LABEL_41;
            v16 = (unsigned int)v15;
            if ( _wcsnicmp(Heap[1], TargetPath, (unsigned int)v15) )
            {
              v13 = 0;
            }
            else
            {
              v13 = 1;
              do
                ++v14;
              while ( DeviceName[v14] );
              v17 = 2 * v14;
              memcpy_0(v4, DeviceName, v17);
              memcpy_0(&v4[v17], &Heap[1][v16], *(unsigned __int16 *)Heap - 2 * v16);
            }
          }
          while ( *v12++ )
            ;
        }
        while ( !v13 && *v12 );
      }
      v5 = wcsrchr((const wchar_t *)v4, 0x5Cu);
      if ( v5 )
        goto LABEL_6;
LABEL_41:
      v18 = -1073741672;
LABEL_46:
      BaseSetLastNTError(v18);
      return 0LL;
    }
LABEL_35:
    v18 = -1073741801;
    goto LABEL_46;
  }
LABEL_7:
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW = FindFirstFileW((LPCWSTR)v4, &FindFileData);
  if ( FirstFileW != (HANDLE)-1LL )
  {
    while ( 1 )
    {
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
        if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          v8 = *(_DWORD *)(a2 + 4);
          if ( *(_DWORD *)a2 >= v8 )
          {
            v20 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a2 + 8), 2LL * (v8 + 32));
            if ( !v20 )
            {
              BaseSetLastNTError(-1073741801);
              FindClose(FirstFileW);
              return 0LL;
            }
            *(_DWORD *)(a2 + 4) += 32;
            *(_QWORD *)(a2 + 8) = v20;
          }
          *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * (unsigned int)(*(_DWORD *)a2)++) = Lcid;
        }
      }
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        FindClose(FirstFileW);
        return 1LL;
      }
    }
  }
  return 0LL;
}
