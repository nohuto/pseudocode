/*
 * XREFs of EtwpAddLogHeaderToLogFile
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpLogger
 *     EtwpStartUmLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetRegDwordValue
 *     EtwpGetTimeZoneInformation
 *     EtwpQueryRegString
 *     memcmp
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     NtQuerySystemInformation
 *     NtQueryValueKey
 *     NtReadFile
 *     NtWriteFile
 *     RtlAllocateHeap_0
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlNtStatusToDosError
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpSysVolFree
 *     StringCbPrintfW
 *     StringToGuidNoBrackets
 *     wcschr
 *     wcslen
 *     wcsrchr
 *     wcsstr
 *     ZwCreateFile
 *     ZwQueryInformationThread
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

NTSTATUS __fastcall EtwpAddLogHeaderToLogFile(__int64 a1, _BYTE *a2, unsigned int a3, bool a4)
{
  size_t v4; // r13
  bool v5; // zf
  wchar_t *v8; // rdi
  const wchar_t *v9; // rsi
  SIZE_T v10; // r14
  char *Heap_0; // rdi
  ULONG v12; // eax
  HANDLE v13; // r15
  size_t v14; // rax
  int v15; // ecx
  size_t v16; // rax
  int v17; // esi
  _DWORD *v18; // r9
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  char v23; // al
  char v24; // r10
  __int64 v25; // rax
  unsigned int v26; // ecx
  _QWORD *v27; // rsi
  __int64 v28; // rcx
  NTSTATUS result; // eax
  struct _PEB *v30; // rcx
  char v31; // al
  char v32; // dl
  __int64 v33; // rcx
  __int64 v34; // rsi
  size_t v35; // rax
  NTSTATUS v36; // r13d
  unsigned __int64 v37; // rax
  __int64 v38; // r13
  int v39; // r14d
  NTSTATUS v40; // eax
  __int64 v41; // rax
  int v42; // edx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  int v45; // edx
  int v46; // r14d
  ULONG v47; // r13d
  size_t v48; // rax
  int RegString; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  int RegDwordValue; // eax
  char *v53; // r13
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-E0h]
  ULONG v56; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  ULONG FileInformation[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID KeyValueInformation; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+80h] [rbp-80h]
  __m128i v61; // [rsp+88h] [rbp-78h] BYREF
  PVOID BaseAddress[2]; // [rsp+98h] [rbp-68h] BYREF
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK v64; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING ValueName; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v68; // [rsp+E8h] [rbp-18h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  _OWORD ThreadInformation[3]; // [rsp+130h] [rbp+30h] BYREF
  _OBJECT_ATTRIBUTES v72; // [rsp+160h] [rbp+60h] BYREF
  __int128 v73; // [rsp+190h] [rbp+90h] BYREF
  __int128 v74; // [rsp+1A0h] [rbp+A0h]
  __int128 FsInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v76; // [rsp+1C0h] [rbp+C0h]
  _OWORD SystemInformation[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v78[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v79; // [rsp+230h] [rbp+130h]
  _BYTE v80[80]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v81[80]; // [rsp+290h] [rbp+190h] BYREF
  wchar_t pszDest[1024]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = a3;
  ResultLength = 0;
  v56 = 0;
  v5 = (*(_BYTE *)(a1 + 308) & 8) == 0;
  v76 = 0LL;
  FsInformation = 0LL;
  v64 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  memset(v78, 0, sizeof(v78));
  v79 = 0LL;
  memset(ThreadInformation, 0, 44);
  v73 = 0LL;
  v74 = 0LL;
  if ( !v5 )
  {
    v8 = wcschr(*(const wchar_t **)(a1 + 176), 0x25u);
    if ( v8 && v8 == wcsrchr(*(const wchar_t **)(a1 + 176), 0x25u) && wcsstr(*(const wchar_t **)(a1 + 176), L"%d") )
    {
      if ( StringCbPrintfW(
             pszDest,
             0x800uLL,
             *(STRSAFE_LPCWSTR *)(a1 + 176),
             (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 184)))
        || !memcmp(*(const void **)(a1 + 176), pszDest, *(unsigned __int16 *)(a1 + 168)) )
      {
        RtlNtStatusToDosError(STATUS_INVALID_PARAMETER_MIX);
      }
      else
      {
        RtlFreeAnsiString((PUNICODE_STRING)(a1 + 152));
        RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 152), pszDest);
      }
    }
    else
    {
      RtlNtStatusToDosError(STATUS_OBJECT_NAME_INVALID);
    }
  }
  v9 = *(const wchar_t **)(a1 + 160);
  v10 = *(unsigned int *)(a1 + 192);
  if ( a2 )
  {
    LODWORD(KeyValueInformation) = v4;
    v60 = v4 + 79;
    goto LABEL_10;
  }
  result = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    result = ZwQueryInformationThread(
               (HANDLE)0xFFFFFFFFFFFFFFFELL,
               ThreadBasicInformation,
               ThreadInformation,
               0x30u,
               0LL);
    if ( result >= 0 )
    {
      result = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadTimes, &v73, 0x20u, 0LL);
      if ( result >= 0 )
      {
        result = NtQuerySystemInformation(SystemTimeOfDayInformation, v78, 0x30u, 0LL);
        if ( result >= 0 )
        {
          result = EtwpGetCpuSpeedFromRegistry(&v56);
          if ( result >= 0 )
          {
            v45 = *(unsigned __int16 *)(a1 + 136) + *(unsigned __int16 *)(a1 + 152);
            v60 = v45 + 395;
            LODWORD(KeyValueInformation) = v45 + 316;
            ResultLength = v56;
LABEL_10:
            Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v10);
            if ( !Heap_0 )
            {
              return STATUS_NO_MEMORY;
            }
            v12 = 3;
            *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
            if ( !a4 )
            {
              v12 = 5;
            }
            FileHandle = 0LL;
            FileInformation[0] = v12;
            v13 = 0LL;
            *(_OWORD *)BaseAddress = 0LL;
            *(_OWORD *)&ObjectAttributes.Length = 0LL;
            *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
            IoStatusBlock = 0LL;
            if ( v9 )
            {
              v14 = 2 * wcslen(v9);
              v15 = 65532;
              if ( v14 >= 0xFFFE )
              {
                LOWORD(v14) = -4;
              }
              LOBYTE(v15) = 0;
              BaseAddress[0] = 0LL;
              BaseAddress[1] = 0LL;
              v56 = v15;
              if ( (unsigned __int16)v14 > 1u )
              {
                v56 = v9[((unsigned __int64)(unsigned __int16)v14 >> 1) - 1] == 92;
              }
              v61.m128i_i64[0] = 0LL;
              v61.m128i_i64[1] = (__int64)v9;
              v16 = wcslen(v9);
              if ( v16 > 0x7FFE )
              {
                v17 = -1073741562;
                goto LABEL_27;
              }
              v61.m128i_i16[0] = 2 * v16;
              v61.m128i_i16[1] = 2 * v16 + 2;
            }
            else
            {
              BaseAddress[0] = 0LL;
              BaseAddress[1] = 0LL;
              LOBYTE(v56) = 0;
              v61 = 0uLL;
            }
            v17 = RtlpDosPathNameToRelativeNtPathName(0, &v61, 0LL, (unsigned __int16 *)BaseAddress, 0LL, 0LL, 0LL);
            if ( v17 >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v17 = ZwCreateFile(
                      &FileHandle,
                      0xC0100080,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      0LL,
                      0x80u,
                      FILE_SHARE_READ|FILE_SHARE_DELETE,
                      FileInformation[0],
                      FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
                      0LL,
                      0);
              if ( v17 >= 0 )
              {
                if ( a4 )
                {
                  a4 = IoStatusBlock.Information != 2;
                }
                if ( !(_BYTE)v56 )
                {
                  v72.SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x2000;
                  memset(&v72, 0, 32);
                  v17 = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v72, 0x28u, FileBasicInformation);
                }
                v13 = FileHandle;
              }
            }
LABEL_27:
            if ( BaseAddress[1] )
            {
              RtlpSysVolFree(BaseAddress[1]);
              *(_OWORD *)BaseAddress = 0LL;
            }
            if ( v17 >= 0 )
            {
              if ( !a4 )
              {
                v18 = Heap_0 + 72;
                v19 = v60 & 0xFFFFFFF8;
                *(_DWORD *)Heap_0 = v10;
                *((_DWORD *)Heap_0 + 13) = 262145;
                *((_DWORD *)Heap_0 + 12) = v19;
                if ( a2 )
                {
                  v20 = 0LL;
                  v21 = 0LL;
                  if ( (_DWORD)v4 )
                  {
                    do
                    {
                      v22 = *(_DWORD *)(a1 + 308) & 0x4101000;
                      *(_DWORD *)&a2[v21 + 68] = 1;
                      *(_DWORD *)&a2[v21 + 64] = v22 | 0x10001;
                      v20 = (__int64)&a2[(unsigned int)v21 + 32];
                      *(_DWORD *)&a2[v21 + 32] = *(_DWORD *)(a1 + 192);
                      if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0
                        || *(_DWORD *)(a1 + 192) > 0x100000u
                        || *(_DWORD *)&a2[v21 + 44] > 0x100u )
                      {
                        v23 = 0;
                        v24 = 2;
                      }
                      else
                      {
                        v23 = 5;
                        v24 = 1;
                      }
                      a2[v21 + 38] = v24;
                      a2[v21 + 39] = v23;
                      v21 = ((*(unsigned __int16 *)&a2[v21 + 4] + 7) & 0xFFFFFFF8) + (unsigned int)v21;
                    }
                    while ( (unsigned int)v21 < (unsigned int)v4 );
                    v18 = Heap_0 + 72;
                  }
                  v25 = 264LL;
                  if ( *(_DWORD *)(v20 + 44) != 4 )
                  {
                    v25 = 272LL;
                  }
                  *(_DWORD *)(a1 + 16) = *(_DWORD *)(v25 + v20);
                  memmove(v18, a2, v4);
                }
                else
                {
                  *((_DWORD *)Heap_0 + 19) = (_DWORD)KeyValueInformation;
                  *v18 = -1073610752;
                  *((_DWORD *)Heap_0 + 21) = ThreadInformation[1];
                  *((_DWORD *)Heap_0 + 20) = DWORD2(ThreadInformation[1]);
                  *((_DWORD *)Heap_0 + 24) = (__int64)v74 / DWORD1(SystemInformation[0]);
                  *((_DWORD *)Heap_0 + 25) = *((_QWORD *)&v74 + 1) / (__int64)DWORD1(SystemInformation[0]);
                  *((_QWORD *)Heap_0 + 11) = *(_QWORD *)(a1 + 8);
                  v30 = NtCurrentPeb();
                  Heap_0[108] = v30->OSMajorVersion;
                  Heap_0[109] = v30->OSMinorVersion;
                  if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0
                    || *(_DWORD *)(a1 + 192) > 0x100000u
                    || *(_DWORD *)(a1 + 188) > 0x100u )
                  {
                    v31 = 0;
                    v32 = 2;
                  }
                  else
                  {
                    v31 = 5;
                    v32 = 1;
                  }
                  Heap_0[110] = v32;
                  Heap_0[111] = v31;
                  *((_DWORD *)Heap_0 + 28) = v30->OSBuildNumber;
                  *((_DWORD *)Heap_0 + 94) = *(_DWORD *)(a1 + 16);
                  *((_DWORD *)Heap_0 + 29) = *(_DWORD *)(a1 + 188);
                  *((_DWORD *)Heap_0 + 36) = 1;
                  *((_DWORD *)Heap_0 + 35) = 1;
                  *((_DWORD *)Heap_0 + 37) = 8;
                  *((_DWORD *)Heap_0 + 26) = v10;
                  *((_DWORD *)Heap_0 + 33) = *(_DWORD *)(a1 + 304);
                  *((_DWORD *)Heap_0 + 34) = *(_DWORD *)(a1 + 308);
                  *((_DWORD *)Heap_0 + 32) = DWORD1(SystemInformation[0]);
                  *((_QWORD *)Heap_0 + 44) = *(_QWORD *)&v78[0] - v79;
                  *((_DWORD *)Heap_0 + 39) = ResultLength;
                  *((_QWORD *)Heap_0 + 20) = 0LL;
                  *((_QWORD *)Heap_0 + 21) = 0LL;
                  memmove(Heap_0 + 384, *(const void **)(a1 + 144), *(unsigned __int16 *)(a1 + 136) + 2LL);
                  memmove(
                    &Heap_0[*(unsigned __int16 *)(a1 + 136) + 386],
                    *(const void **)(a1 + 160),
                    *(unsigned __int16 *)(a1 + 152) + 2LL);
                  EtwpGetTimeZoneInformation(Heap_0 + 176);
                  *((_QWORD *)Heap_0 + 45) = SharedUserData.QpcFrequency;
                  *((_QWORD *)Heap_0 + 46) = *(_QWORD *)a1;
                  v33 = *((unsigned int *)Heap_0 + 12);
                  if ( (unsigned int)(v33 + 80) <= *(_DWORD *)Heap_0 )
                  {
                    *(_DWORD *)&Heap_0[v33 + 4] = 5242960;
                    v34 = (unsigned int)v33;
                    *(_DWORD *)&Heap_0[v33] = -1073610750;
                    *(_DWORD *)&Heap_0[v33 + 8] = DWORD2(ThreadInformation[1]);
                    *(_DWORD *)&Heap_0[v33 + 12] = ThreadInformation[1];
                    v66[0] = 4980812LL;
                    v67[1] = 0;
                    *(_DWORD *)&Heap_0[(unsigned int)v33 + 24] = (__int64)v74 / DWORD1(SystemInformation[0]);
                    *(_DWORD *)&Heap_0[(unsigned int)v33 + 28] = *((_QWORD *)&v74 + 1)
                                                               / (__int64)DWORD1(SystemInformation[0]);
                    *(_QWORD *)&Heap_0[(unsigned int)v33 + 16] = *(_QWORD *)(a1 + 8);
                    *(_QWORD *)&Heap_0[(unsigned int)v33 + 32] = 0LL;
                    memset_thunk_772440563353939046(v80, 0, 0x4CuLL);
                    memset_thunk_772440563353939046(v81, 0, 0x4CuLL);
                    ResultLength = 38;
                    *(_QWORD *)FileInformation = 0LL;
                    v66[1] = v80;
                    v61.m128i_i64[0] = 0LL;
                    v61.m128i_i64[1] = (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
                    memset(&v72, 0, 44);
                    v35 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
                    *(_QWORD *)&v72.Length = 48LL;
                    *(_QWORD *)&v72.Attributes = 64LL;
                    v72.RootDirectory = 0LL;
                    if ( v35 >= 0xFFFE )
                    {
                      LOWORD(v35) = -4;
                    }
                    v61.m128i_i16[0] = v35;
                    v61.m128i_i16[1] = v35 + 2;
                    v72.ObjectName = (PCUNICODE_STRING)&v61;
                    *(_OWORD *)&v72.SecurityDescriptor = 0LL;
                    v36 = NtOpenKey((PHANDLE)FileInformation, KEY_READ, &v72);
                    if ( v36 >= 0 )
                    {
                      v37 = 2LL * ResultLength;
                      if ( v37 > 0xFFFFFFFF || (v47 = v37 + 12, (int)v37 + 12 < (unsigned int)v37) )
                      {
                        NtClose(*(HANDLE *)FileInformation);
                        goto LABEL_42;
                      }
                      KeyValueInformation = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v47);
                      if ( KeyValueInformation )
                      {
                        *(_QWORD *)&ValueName.Length = 0LL;
                        ValueName.Buffer = (wchar_t *)L"ContainerId";
                        v48 = 2 * wcslen(L"ContainerId");
                        if ( v48 >= 0xFFFE )
                        {
                          LOWORD(v48) = -4;
                        }
                        ValueName.Length = v48;
                        ValueName.MaximumLength = v48 + 2;
                        v36 = NtQueryValueKey(
                                *(HANDLE *)FileInformation,
                                &ValueName,
                                KeyValuePartialInformation,
                                KeyValueInformation,
                                v47,
                                &ResultLength);
                        if ( v36 >= 0 )
                        {
                          memmove(v80, (char *)KeyValueInformation + 12, *((unsigned int *)KeyValueInformation + 2));
                        }
                        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, KeyValueInformation);
                      }
                      else
                      {
                        v36 = STATUS_NO_MEMORY;
                      }
                      NtClose(*(HANDLE *)FileInformation);
                    }
                    if ( !v36 || v36 == STATUS_OBJECT_NAME_NOT_FOUND )
                    {
                      v67[0] = 4980812;
                      v68 = v81;
                      RegString = EtwpQueryRegString(
                                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
                                    L"ContainerCorrelationId",
                                    v81,
                                    0x26u,
                                    (__int64)AllocationSize);
                      if ( !RegString || RegString == -1073741772 )
                      {
                        RegDwordValue = EtwpGetRegDwordValue(v51, v50, &Heap_0[v34 + 36]);
                        if ( !RegDwordValue || RegDwordValue == -1073741772 )
                        {
                          *(_QWORD *)&Heap_0[v34 + 40] = 0LL;
                          v53 = &Heap_0[v34];
                          if ( (unsigned int)StringToGuidNoBrackets((unsigned __int16 *)v66, (__int64)&Heap_0[v34 + 48]) )
                          {
                            *(_OWORD *)&Heap_0[v34 + 48] = NullGuid;
                          }
                          if ( (unsigned int)StringToGuidNoBrackets((unsigned __int16 *)v67, (__int64)(v53 + 64)) )
                          {
                            *((_OWORD *)v53 + 4) = NullGuid;
                          }
                          *((_DWORD *)Heap_0 + 12) += 80;
                        }
                      }
                    }
                  }
                }
LABEL_42:
                if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0 )
                {
                  *((_DWORD *)Heap_0 + 11) = 3;
                  if ( ZwQueryVolumeInformationFile(v13, &v64, &FsInformation, 0x18u, FileFsSizeInformation) >= 0 )
                  {
                    v46 = *((_DWORD *)Heap_0 + 12) + 80;
                    if ( !a2 )
                    {
                      v46 = *((_DWORD *)Heap_0 + 12);
                    }
                    LODWORD(v10) = -HIDWORD(v76) & (HIDWORD(v76) + v46 - 1);
                    *(_DWORD *)Heap_0 = v10;
                  }
                }
                v26 = *((_DWORD *)Heap_0 + 12);
                v27 = (_QWORD *)(a1 + 464);
                *((_DWORD *)Heap_0 + 1) = v26;
                if ( ((_QWORD *)*v27 != v27 || *(_QWORD *)(a1 + 448) != a1 + 448)
                  && v26 < (unsigned int)v10
                  && v26 >= 0x180 )
                {
                  if ( *(_QWORD *)(a1 + 448) != a1 + 448 )
                  {
                    EtwpAddDebugInfoEvents(a1, (__int64)Heap_0, v10);
                  }
                  if ( (_QWORD *)*v27 != v27 )
                  {
                    EtwpAddBinaryInfoEvents(a1, (__int64)Heap_0, v10);
                  }
                }
                v28 = *((unsigned int *)Heap_0 + 12);
                if ( (unsigned int)v28 < (unsigned int)v10 && (unsigned int)v28 > 0x48 )
                {
                  memset_thunk_772440563353939046(&Heap_0[v28], 255, (unsigned int)(v10 - v28));
                }
                v17 = NtWriteFile(v13, 0LL, 0LL, 0LL, &v64, Heap_0, v10, 0LL, 0LL);
                if ( v17 >= 0 )
                {
                  v41 = *(unsigned int *)(a1 + 304);
                  if ( !(_DWORD)v41 )
                  {
                    goto LABEL_84;
                  }
                  v42 = *(_DWORD *)(a1 + 308);
                  if ( (v42 & 0x20) == 0 )
                  {
                    goto LABEL_84;
                  }
                  v43 = (unsigned __int64)(unsigned int)v41 << 20;
                  v44 = v41 << 10;
                  if ( (v42 & 0x2000) == 0 )
                  {
                    v44 = v43;
                  }
                  *(_QWORD *)FileInformation = v44;
                  v17 = ZwSetInformationFile(v13, &v64, FileInformation, 8u, FileEndOfFileInformation);
                  if ( v17 >= 0 )
                  {
LABEL_84:
                    v5 = (*(_DWORD *)(a1 + 308) & 0x4000000) == 0;
                    *(_DWORD *)(a1 + 376) = 1;
                    *(_DWORD *)(a1 + 320) = 1;
                    *(_QWORD *)(a1 + 344) = (unsigned int)v10;
                    *(_QWORD *)(a1 + 336) = (unsigned int)v10;
                    *(_QWORD *)(a1 + 128) = v13;
                    if ( !v5 )
                    {
                      *(_QWORD *)(a1 + 440) = 0LL;
                      *(_DWORD *)(a1 + 436) = 0;
                    }
                    goto LABEL_55;
                  }
                }
                goto LABEL_53;
              }
              *(_QWORD *)FileInformation = 0LL;
              v17 = NtReadFile(v13, 0LL, 0LL, 0LL, &v64, Heap_0, v10, (PLARGE_INTEGER)FileInformation, 0LL);
              if ( v17 >= 0 )
              {
                if ( (Heap_0[136] & 2) == 0
                  && Heap_0[108] == LOBYTE(SharedUserData.NtMajorVersion)
                  && Heap_0[109] == LOBYTE(SharedUserData.NtMinorVersion)
                  && *((_DWORD *)Heap_0 + 37) == 8 )
                {
                  v38 = *((unsigned int *)Heap_0 + 26);
                  if ( (unsigned int)(v38 - 1024) <= 0xFFFC00 )
                  {
                    v39 = *((_DWORD *)Heap_0 + 35);
                    if ( v39 )
                    {
                      if ( *((_QWORD *)Heap_0 + 15) && *((_DWORD *)Heap_0 + 29) == *(_DWORD *)(a1 + 188) )
                      {
                        *((_QWORD *)Heap_0 + 15) = 0LL;
                        v40 = NtWriteFile(
                                v13,
                                0LL,
                                0LL,
                                0LL,
                                &v64,
                                Heap_0,
                                *(_DWORD *)(a1 + 192),
                                (PLARGE_INTEGER)FileInformation,
                                0LL);
                        *(_DWORD *)(a1 + 376) = v39;
                        v17 = v40;
                        *(_DWORD *)(a1 + 320) = v39;
                        *(_DWORD *)(a1 + 192) = v38;
                        *(_QWORD *)(a1 + 336) = v38;
                        *(_QWORD *)(a1 + 128) = v13;
                        *(_QWORD *)(a1 + 344) = (unsigned int)(v38 * v39);
LABEL_55:
                        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
                        return v17;
                      }
                    }
                  }
                }
                v17 = -1073741811;
              }
            }
LABEL_53:
            if ( v13 )
            {
              NtClose(v13);
            }
            goto LABEL_55;
          }
        }
      }
    }
  }
  return result;
}
