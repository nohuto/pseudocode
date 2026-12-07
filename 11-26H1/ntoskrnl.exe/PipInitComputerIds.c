/*
 * XREFs of PipInitComputerIds
 * Callers:
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegDeleteTree
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     McTemplateK0d_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 *     PipCreateComputerId
 *     PipHardwareConfigOpenKey
 *     PipSmBiosFindStruct
 *     PipSmBiosGetString
 *     PiSwStartCreate
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringCopyStringEx
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PipInitComputerIds(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rcx
  int v4; // eax
  HANDLE v5; // r15
  int ComputerId; // ebx
  PHYSICAL_ADDRESS *v7; // rdx
  PHYSICAL_ADDRESS v8; // rcx
  SIZE_T HighPart; // r13
  _BYTE *v10; // rax
  _BYTE *v11; // r15
  unsigned __int8 *Struct; // rax
  unsigned __int8 *v13; // rdi
  unsigned __int8 *v14; // rsi
  NTSTATUS String; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  _BYTE *v20; // rax
  __int64 v21; // rdi
  unsigned __int8 *v22; // rsi
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  unsigned __int8 *v25; // rax
  unsigned __int8 *v26; // rdi
  unsigned __int8 *v27; // rsi
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  unsigned __int64 v31; // rdx
  _BYTE *v32; // rax
  int v33; // eax
  __int64 i; // rsi
  __int64 v35; // rax
  __int64 j; // rsi
  PVOID v37; // r15
  __int64 v38; // rax
  wchar_t *Buffer; // rax
  unsigned int v40; // r14d
  HANDLE v41; // r13
  unsigned int v42; // edi
  PVOID v43; // rsi
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 k; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  PVOID Pool2; // rax
  PVOID v52; // rdx
  __int64 m; // rdi
  __int64 v54; // rcx
  HANDLE v55; // r13
  wchar_t *v57; // r12
  char *v58; // rsi
  wchar_t *v59; // rcx
  unsigned int v60; // r14d
  PVOID v61; // rax
  PVOID v62; // r15
  wchar_t *v63; // rcx
  wchar_t *v64; // rax
  unsigned __int16 Length; // cx
  wchar_t v66; // dx
  wchar_t *v67; // r8
  wchar_t *v68; // rcx
  char *v69; // rax
  char *v70; // rcx
  char *v71; // rdi
  unsigned __int16 v72; // ax
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // r8
  PVOID Data; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v78; // [rsp+80h] [rbp-80h]
  PVOID v79; // [rsp+88h] [rbp-78h]
  unsigned __int8 v80; // [rsp+90h] [rbp-70h]
  unsigned __int8 v81; // [rsp+91h] [rbp-6Fh]
  SIZE_T v82; // [rsp+98h] [rbp-68h]
  PVOID v83; // [rsp+A0h] [rbp-60h] BYREF
  int v84; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchRemaining; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v86; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v87; // [rsp+C8h] [rbp-38h]
  __int128 v88; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+E8h] [rbp-18h]
  HANDLE Handle; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp-8h] BYREF
  PVOID P; // [rsp+100h] [rbp+0h] BYREF
  _WORD v93[16]; // [rsp+108h] [rbp+8h]
  UNICODE_STRING DestinationString; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING v95; // [rsp+138h] [rbp+38h] BYREF
  GUID v96[15]; // [rsp+150h] [rbp+50h] BYREF
  _GUID fmtid; // [rsp+240h] [rbp+140h] BYREF
  __int128 pid; // [rsp+250h] [rbp+150h]
  __int128 v99; // [rsp+260h] [rbp+160h]
  UNICODE_STRING v100; // [rsp+270h] [rbp+170h] BYREF
  UNICODE_STRING v101; // [rsp+280h] [rbp+180h] BYREF
  UNICODE_STRING v102; // [rsp+290h] [rbp+190h] BYREF
  UNICODE_STRING v103; // [rsp+2A0h] [rbp+1A0h] BYREF
  UNICODE_STRING v104; // [rsp+2B0h] [rbp+1B0h] BYREF
  UNICODE_STRING v105; // [rsp+2C0h] [rbp+1C0h] BYREF
  UNICODE_STRING v106; // [rsp+2D0h] [rbp+1D0h] BYREF
  UNICODE_STRING v107; // [rsp+2E0h] [rbp+1E0h] BYREF
  UNICODE_STRING v108; // [rsp+2F0h] [rbp+1F0h] BYREF
  UNICODE_STRING v109; // [rsp+300h] [rbp+200h] BYREF
  wchar_t SourceString; // [rsp+310h] [rbp+210h] BYREF
  wchar_t pszDest[8]; // [rsp+318h] [rbp+218h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  P = 0LL;
  v84 = 0;
  v82 = 0LL;
  p_DestinationString = 0LL;
  v83 = 0LL;
  v2 = 0LL;
  DestinationString = 0LL;
  v95 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  fmtid = 0LL;
  pid = 0LL;
  v99 = 0LL;
  ValueName = 0LL;
  memset_0(&v100, 0, 0xA0uLL);
  v4 = PipHardwareConfigOpenKey(v3, 0xF003Fu, &KeyHandle);
  v5 = KeyHandle;
  ComputerId = v4;
  if ( v4 >= 0 )
  {
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, KeyHandle, L"ComputerIds");
    *(_DWORD *)&ValueName.Length = 1572886;
    ValueName.Buffer = L"ComputerIds";
    ComputerId = IopCreateRegistryKeyEx(&Handle, v5, &ValueName, 0xF003Fu, 0, 0LL);
    if ( ComputerId >= 0 )
    {
      PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v5, L"ProductIds");
      *(_DWORD *)&ValueName.Length = 1441812;
      ValueName.Buffer = L"ProductIds";
      LODWORD(v79) = IopCreateRegistryKeyEx(&P, v5, &ValueName, 0xF003Fu, 0, 0LL);
      ComputerId = (int)v79;
      if ( (int)v79 >= 0 )
      {
        v7 = *(PHYSICAL_ADDRESS **)(*(_QWORD *)(a1 + 240) + 56LL);
        if ( v7 )
        {
          v8 = v7[2];
          if ( v8.QuadPart )
          {
            HighPart = (unsigned int)v7[1].HighPart;
            v82 = HighPart;
            v10 = MmMapIoSpaceEx(v8, HighPart, 2u);
            v78 = v10;
            v11 = v10;
            if ( !v10 )
            {
              ComputerId = -1073741670;
              v2 = 0LL;
              goto LABEL_150;
            }
            Struct = PipSmBiosFindStruct(1, 0, v10, HighPart);
            v13 = Struct;
            if ( Struct )
            {
              v14 = Struct + 5;
              if ( Struct + 5 <= &Struct[Struct[1]] )
              {
                String = PipSmBiosGetString((__int64)Struct, Struct[4], (__int64)v11, HighPart, &v100);
                LODWORD(v79) = String;
                ComputerId = String;
                if ( String == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( String < 0 )
                {
                  goto LABEL_30;
                }
              }
              if ( v13 + 27 <= &v13[v13[1]] )
              {
                v16 = PipSmBiosGetString((__int64)v13, v13[26], (__int64)v11, HighPart, &v101);
                LODWORD(v79) = v16;
                ComputerId = v16;
                if ( v16 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v16 < 0 )
                {
                  goto LABEL_30;
                }
              }
              if ( v13 + 6 <= &v13[v13[1]] )
              {
                v17 = PipSmBiosGetString((__int64)v13, *v14, (__int64)v11, HighPart, &v102);
                LODWORD(v79) = v17;
                ComputerId = v17;
                if ( v17 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v17 < 0 )
                {
                  goto LABEL_30;
                }
              }
              if ( v13 + 26 <= &v13[v13[1]] )
              {
                v18 = PipSmBiosGetString((__int64)v13, v13[25], (__int64)v11, HighPart, &v103);
                LODWORD(v79) = v18;
                ComputerId = v18;
                if ( v18 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v18 < 0 )
                {
                  goto LABEL_30;
                }
              }
              if ( v13 + 7 <= &v13[v13[1]] )
              {
                v19 = PipSmBiosGetString((__int64)v13, v13[6], (__int64)v11, HighPart, &v109);
                LODWORD(v79) = v19;
                ComputerId = v19;
                if ( v19 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v19 < 0 )
                {
                  goto LABEL_30;
                }
              }
            }
            v20 = PipSmBiosFindStruct(2, 10, v11, HighPart);
            v21 = (__int64)v20;
            if ( v20 )
            {
              v22 = v20 + 5;
              if ( v20 + 5 <= &v20[(unsigned __int8)v20[1]] )
              {
                v23 = PipSmBiosGetString((__int64)v20, v20[4], (__int64)v11, HighPart, &v106);
                LODWORD(v79) = v23;
                ComputerId = v23;
                if ( v23 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v23 < 0 )
                {
                  goto LABEL_30;
                }
              }
              if ( v21 + 6 <= v21 + (unsigned __int64)*(unsigned __int8 *)(v21 + 1) )
              {
                v24 = PipSmBiosGetString(v21, *v22, (__int64)v11, HighPart, &v107);
                LODWORD(v79) = v24;
                ComputerId = v24;
                if ( v24 == STATUS_NOT_FOUND )
                {
                  LODWORD(v79) = 0;
                }
                else if ( v24 < 0 )
                {
                  goto LABEL_30;
                }
              }
            }
            v81 = 0;
            v80 = 0;
            v25 = PipSmBiosFindStruct(0, 0, v11, HighPart);
            v26 = v25;
            if ( !v25 )
            {
LABEL_57:
              v32 = PipSmBiosFindStruct(3, 0, v11, HighPart);
              if ( v32 && v32 + 6 <= &v32[(unsigned __int8)v32[1]] )
              {
                v33 = v32[5] & 0x7F;
                v84 = v33;
              }
              else
              {
                v33 = v84;
              }
              if ( v33 )
              {
                ValueName.Buffer = L"EnclosureType";
                *(_DWORD *)&ValueName.Length = 1835034;
                ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &v84, 4u);
              }
              for ( i = 0LL; i != 10; ++i )
              {
                v35 = 16 * i;
                if ( *((_QWORD *)&v100.Buffer + 2 * i) && !*(unsigned __int16 *)((char *)&v100.Length + v35) )
                {
                  RtlFreeAnsiString((UNICODE_STRING *)((char *)&v100 + v35));
                }
              }
              ComputerId = (int)v79;
              for ( j = 0LL; j != 10; ++j )
              {
                RtlInitUnicodeString(&ValueName, (&off_14000C990)[j]);
                if ( *(&v100.Length + 8 * j) )
                {
                  if ( (int)PnpUnicodeStringToWstr(&v83, 0LL, &v100.Length + 8 * j) >= 0 )
                  {
                    v37 = v83;
                    v38 = -1LL;
                    do
                    {
                      ++v38;
                    }
                    while ( *((_WORD *)v83 + v38) );
                    ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, v83, 2 * v38 + 2);
                    PnpUnicodeStringToWstrFree(v37, (__int64)(&v100 + j));
                  }
                }
                else
                {
                  ZwDeleteValueKey(KeyHandle, &ValueName);
                }
              }
              Buffer = v100.Buffer;
              v40 = 0;
              v41 = Handle;
              v42 = 0;
              if ( v100.Buffer )
              {
                v43 = P;
                if ( v102.Buffer && v104.Buffer && v105.Buffer )
                {
                  LODWORD(Data) = v80;
                  ComputerId = RtlStringCchPrintfW(pszDest, 8uLL, L"%02x&%02x", v81, Data);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_149;
                  }
                  RtlInitUnicodeString(&DestinationString, pszDest);
                  if ( v103.Buffer )
                  {
                    v44 = 0LL;
                    *(_QWORD *)&v86 = &v100;
                    *((_QWORD *)&v86 + 1) = &v101;
                    do
                    {
                      *((_QWORD *)&v87 + v44) = &v102 + v44;
                      ++v44;
                    }
                    while ( v44 != 4 );
                    v93[0] = 0;
                    p_DestinationString = &DestinationString;
                    ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 7u, v96);
                    v42 = 1;
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_149;
                    }
                  }
                  *(_QWORD *)&v86 = &v100;
                  *((_QWORD *)&v86 + 1) = &v101;
                  *(_QWORD *)&v87 = &v102;
                  *((_QWORD *)&v87 + 1) = &v104;
                  *(_QWORD *)&v88 = &v105;
                  *((_QWORD *)&v88 + 1) = &DestinationString;
                  v93[v42] = 1;
                  ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 6u, &v96[v42]);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_149;
                  }
                  *(_QWORD *)&v86 = &v100;
                  *((_QWORD *)&v86 + 1) = &v102;
                  *(_QWORD *)&v87 = &v104;
                  *((_QWORD *)&v87 + 1) = &v105;
                  *(_QWORD *)&v88 = &DestinationString;
                  v93[v42 + 1] = 2;
                  ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 5u, &v96[v42 + 1]);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_149;
                  }
                  Buffer = v100.Buffer;
                  v42 |= 2u;
                }
                if ( Buffer )
                {
                  if ( v102.Buffer )
                  {
                    if ( v103.Buffer )
                    {
                      if ( v106.Buffer && v107.Buffer )
                      {
                        v45 = 0LL;
                        *(_QWORD *)&v86 = &v100;
                        *((_QWORD *)&v86 + 1) = &v101;
                        do
                        {
                          *((_QWORD *)&v87 + v45) = &v102 + v45;
                          ++v45;
                        }
                        while ( v45 != 2 );
                        for ( k = 0LL; k != 2; ++k )
                        {
                          *((_QWORD *)&v88 + k) = &v106 + k;
                        }
                        v93[v42] = 3;
                        ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 6u, &v96[v42]);
                        if ( ComputerId < 0 )
                        {
                          goto LABEL_149;
                        }
                        ++v42;
                      }
                      v47 = 0LL;
                      *(_QWORD *)&v86 = &v100;
                      *((_QWORD *)&v86 + 1) = &v101;
                      do
                      {
                        *((_QWORD *)&v87 + v47) = &v102 + v47;
                        ++v47;
                      }
                      while ( v47 != 2 );
                      v93[v42] = 4;
                      ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 4u, &v96[v42]);
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      ++v42;
                    }
                    *(_QWORD *)&v86 = &v100;
                    *((_QWORD *)&v86 + 1) = &v101;
                    *(_QWORD *)&v87 = &v102;
                    v93[v42] = 5;
                    ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 3u, &v96[v42]);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_149;
                    }
                    Buffer = v100.Buffer;
                    ++v42;
                  }
                  if ( !Buffer )
                  {
                    goto LABEL_147;
                  }
                  if ( v103.Buffer )
                  {
                    if ( v106.Buffer && v107.Buffer )
                    {
                      v48 = 0LL;
                      *(_QWORD *)&v86 = &v100;
                      *((_QWORD *)&v86 + 1) = &v103;
                      do
                      {
                        *((_QWORD *)&v87 + v48) = &v106 + v48;
                        ++v48;
                      }
                      while ( v48 != 2 );
                      v93[v42] = 6;
                      ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 4u, &v96[v42]);
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      ++v42;
                    }
                    *(_QWORD *)&v86 = &v100;
                    *((_QWORD *)&v86 + 1) = &v103;
                    v93[v42] = 7;
                    ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 2u, &v96[v42]);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_149;
                    }
                    Buffer = v100.Buffer;
                    ++v42;
                  }
                  if ( !Buffer )
                  {
                    goto LABEL_147;
                  }
                  if ( v102.Buffer )
                  {
                    if ( v106.Buffer && v107.Buffer )
                    {
                      *(_QWORD *)&v86 = &v100;
                      *((_QWORD *)&v86 + 1) = &v102;
                      *(_QWORD *)&v87 = &v106;
                      *((_QWORD *)&v87 + 1) = &v107;
                      v93[v42] = 8;
                      ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 4u, &v96[v42]);
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      ++v42;
                    }
                    *(_QWORD *)&v86 = &v100;
                    *((_QWORD *)&v86 + 1) = &v102;
                    v93[v42] = 9;
                    ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 2u, &v96[v42]);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_149;
                    }
                    Buffer = v100.Buffer;
                    ++v42;
                  }
                  if ( !Buffer )
                  {
                    goto LABEL_147;
                  }
                  if ( v101.Buffer )
                  {
                    if ( v107.Buffer && v106.Buffer )
                    {
                      v49 = 0LL;
                      *(_QWORD *)&v86 = &v100;
                      *((_QWORD *)&v86 + 1) = &v101;
                      do
                      {
                        *((_QWORD *)&v87 + v49) = &v106 + v49;
                        ++v49;
                      }
                      while ( v49 != 2 );
                      v93[v42] = 10;
                      ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 4u, &v96[v42]);
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      ++v42;
                    }
                    *(_QWORD *)&v86 = &v100;
                    *((_QWORD *)&v86 + 1) = &v101;
                    v93[v42] = 11;
                    ComputerId = PipCreateComputerId(v41, v43, (__int64)&v86, 2u, &v96[v42]);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_149;
                    }
                    Buffer = v100.Buffer;
                    ++v42;
                  }
                  if ( Buffer )
                  {
                    if ( v84 )
                    {
                      ComputerId = RtlStringCchPrintfW(&SourceString, 4uLL, L"%x");
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      RtlInitUnicodeString(&v95, &SourceString);
                      *(_QWORD *)&v86 = &v100;
                      *((_QWORD *)&v86 + 1) = &v95;
                      v93[v42] = 12;
                      ComputerId = PipCreateComputerId(v41, 0LL, (__int64)&v86, 2u, &v96[v42]);
                      if ( ComputerId < 0 )
                      {
                        goto LABEL_149;
                      }
                      Buffer = v100.Buffer;
                      ++v42;
                    }
                    if ( Buffer )
                    {
                      if ( v107.Buffer && v106.Buffer )
                      {
                        v50 = 0LL;
                        *(_QWORD *)&v86 = &v100;
                        do
                        {
                          *((_QWORD *)&v86 + v50 + 1) = &v106 + v50;
                          ++v50;
                        }
                        while ( v50 != 2 );
                        v93[v42] = 13;
                        ComputerId = PipCreateComputerId(v41, 0LL, (__int64)&v86, 3u, &v96[v42]);
                        if ( ComputerId < 0 )
                        {
                          goto LABEL_149;
                        }
                        ++v42;
                      }
                      *(_QWORD *)&v86 = &v100;
                      v93[v42] = 14;
                      ComputerId = PipCreateComputerId(v41, 0LL, (__int64)&v86, 1u, &v96[v42]);
                      if ( ComputerId >= 0 )
                      {
                        ++v42;
                        goto LABEL_147;
                      }
LABEL_149:
                      v2 = (unsigned __int64)v78;
                      goto LABEL_150;
                    }
                  }
                }
              }
LABEL_147:
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (112 * v42) | 2, 'nipP');
              P = Pool2;
              v52 = Pool2;
              if ( !Pool2 )
              {
                ComputerId = -1073741670;
                goto LABEL_149;
              }
              v79 = 0LL;
              v57 = 0LL;
              ValueName.Buffer = (wchar_t *)Pool2;
              v58 = 0LL;
              ValueName.MaximumLength = (112 * v42) | 2;
              v59 = (wchar_t *)Pool2;
              if ( v42 )
              {
                while ( 1 )
                {
                  ValueName.Length = 0;
                  ComputerId = RtlUnicodeStringCopyStringEx(&ValueName, L"ComputerMetadata\\", &ValueName, 0);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_217;
                  }
                  ComputerId = RtlStringFromGUIDEx(&v96[v40], &ValueName, 0);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_217;
                  }
                  ComputerId = RtlUpcaseUnicodeString(&ValueName, &ValueName, 0);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_217;
                  }
                  ValueName.MaximumLength -= 78;
                  v59 = ValueName.Buffer + 39;
                  ++v40;
                  ValueName.Buffer += 39;
                  if ( v40 >= v42 )
                  {
                    v52 = P;
                    break;
                  }
                }
              }
              v60 = 0;
              if ( ComputerId >= 0 )
              {
                *v59 = 0;
                ++ValueName.Buffer;
                ComputerId = PnpSetObjectProperty(
                               *(__int64 *)&PiPnpRtlCtx,
                               (const wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                               5u,
                               0LL,
                               0LL,
                               (__int64)&DEVPKEY_Device_HardwareIds,
                               8210,
                               (__int64)v52,
                               (112 * v42) | 2,
                               0);
                if ( ComputerId >= 0 )
                {
                  v61 = ExAllocatePool2(POOL_FLAG_PAGED, (96 * v42) | 2, 'nipP');
                  v79 = v61;
                  v62 = v61;
                  if ( !v61 )
                  {
                    goto LABEL_168;
                  }
                  ValueName.Buffer = (wchar_t *)v61;
                  ValueName.MaximumLength = (96 * v42) | 2;
                  v63 = (wchar_t *)v61;
                  if ( v42 )
                  {
                    do
                    {
                      ValueName.Length = 0;
                      if ( byte_14002F8A0[(unsigned __int16)v93[v60]] )
                      {
                        ComputerId = RtlUnicodeStringCopyStringEx(&ValueName, L"COMPUTER\\", &ValueName, 0);
                        if ( ComputerId < 0 )
                        {
                          goto LABEL_217;
                        }
                        ComputerId = RtlStringFromGUIDEx(&v96[v60], &ValueName, 0);
                        if ( ComputerId < 0 )
                        {
                          goto LABEL_217;
                        }
                        ComputerId = RtlUpcaseUnicodeString(&ValueName, &ValueName, 0);
                        if ( ComputerId < 0 )
                        {
                          goto LABEL_217;
                        }
                        v63 = ValueName.Buffer + 39;
                        ValueName.MaximumLength -= 78;
                        ValueName.Buffer += 39;
                      }
                      ++v60;
                    }
                    while ( v60 < v42 );
                    v62 = v79;
                  }
                  *v63 = 0;
                  ++ValueName.Buffer;
                  v64 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'nipP');
                  v57 = v64;
                  if ( !v64 )
                  {
                    goto LABEL_168;
                  }
                  v83 = v64;
                  pcchRemaining = 200LL;
                  if ( v100.Length <= 2u )
                  {
                    RtlInitUnicodeString(&ValueName, L"Unknown");
                  }
                  else
                  {
                    ValueName.Buffer = v100.Buffer;
                    ValueName.MaximumLength = v100.MaximumLength;
                    if ( v100.Length <= 0x46u )
                    {
                      ValueName.Length = v100.Length;
                    }
                    else
                    {
                      ValueName.Length = 70;
                    }
                  }
                  ComputerId = RtlStringCchPrintfExW(
                                 v57,
                                 0xC8uLL,
                                 (NTSTRSAFE_PWSTR *)&v83,
                                 &pcchRemaining,
                                 0x800u,
                                 L"MFG_%wZ",
                                 &ValueName);
                  if ( ComputerId < 0 )
                  {
                    goto LABEL_217;
                  }
                  if ( v101.Length > 2u )
                  {
                    ValueName.Buffer = v101.Buffer;
                    ValueName.MaximumLength = v101.MaximumLength;
                    ValueName.Length = 70;
                    if ( v101.Length <= 0x46u )
                    {
                      ValueName.Length = v101.Length;
                    }
                    ComputerId = RtlStringCchPrintfExW(
                                   (NTSTRSAFE_PWSTR)v83,
                                   pcchRemaining,
                                   (NTSTRSAFE_PWSTR *)&v83,
                                   &pcchRemaining,
                                   0x800u,
                                   L"&FAM_%wZ",
                                   &ValueName);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_217;
                    }
                  }
                  Length = v102.Length;
                  if ( v102.Length > 2u )
                  {
                    ValueName.Buffer = v102.Buffer;
                    ValueName.MaximumLength = v102.MaximumLength;
                    ValueName.Length = 70;
                    if ( v102.Length <= 0x46u )
                    {
                      ValueName.Length = v102.Length;
                    }
                    ComputerId = RtlStringCchPrintfExW(
                                   (NTSTRSAFE_PWSTR)v83,
                                   pcchRemaining,
                                   (NTSTRSAFE_PWSTR *)&v83,
                                   &pcchRemaining,
                                   0x800u,
                                   L"&PROD_%wZ",
                                   &ValueName);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_217;
                    }
                    Length = v102.Length;
                  }
                  if ( v103.Length > 2u )
                  {
                    ValueName.Buffer = v103.Buffer;
                    ValueName.MaximumLength = v103.MaximumLength;
                    ValueName.Length = 70;
                    if ( v103.Length <= 0x46u )
                    {
                      ValueName.Length = v103.Length;
                    }
                    ComputerId = RtlStringCchPrintfExW(
                                   (NTSTRSAFE_PWSTR)v83,
                                   pcchRemaining,
                                   (NTSTRSAFE_PWSTR *)&v83,
                                   &pcchRemaining,
                                   0x800u,
                                   L"&SKU_%wZ",
                                   &ValueName);
                    if ( ComputerId < 0 )
                    {
                      goto LABEL_217;
                    }
                    Length = v102.Length;
                  }
                  v66 = *v57;
                  v67 = v57;
                  if ( *v57 )
                  {
                    v68 = v57;
                    do
                    {
                      if ( (unsigned __int16)(v66 - 33) > 0x5Eu || v66 == 44 || v66 == 92 )
                      {
                        *v67 = 95;
                      }
                      v67 = v68 + 1;
                      v66 = v68[1];
                      ++v68;
                    }
                    while ( v66 );
                    Length = v102.Length;
                  }
                  v69 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v100.Length + 4LL + Length, 'nipP');
                  v58 = v69;
                  if ( v69 )
                  {
                    v70 = v69;
                    if ( v100.Length < 2u )
                    {
                      v71 = v69;
                    }
                    else
                    {
                      memmove(v69, v100.Buffer, v100.Length);
                      v70 = &v58[2 * ((unsigned __int64)v100.Length >> 1)];
                      v71 = v70;
                    }
                    v72 = v102.Length;
                    if ( v102.Length >= 2u )
                    {
                      if ( v71 != v58 )
                      {
                        *(_WORD *)v70 = 32;
                        v71 += 2;
                        v72 = v102.Length;
                      }
                      memmove(v71, v102.Buffer, v72);
                      v70 = &v71[2 * ((unsigned __int64)v102.Length >> 1)];
                      v71 = v70;
                    }
                    *(_WORD *)v70 = 0;
                    pid = DEVPKEY_Device_FriendlyName.pid;
                    fmtid = DEVPKEY_Device_FriendlyName.fmtid;
                    LODWORD(v99) = 18;
                    *((_QWORD *)&v99 + 1) = v58;
                    DWORD1(v99) = 2 * ((v71 - v58) >> 1) + 2;
                    v73 = PiSwStartCreate(
                            L"COMPUTER",
                            *((const wchar_t **)IopRootDeviceNode + 6),
                            v57,
                            (__int64)v62,
                            (__int64)L"COMPUTER\\Generic",
                            0LL,
                            0,
                            (__int64)v58,
                            0LL,
                            0LL,
                            0,
                            (__int64)&fmtid,
                            1);
                    if ( v73 < 0 && (byte_140EF466C & 0x10) != 0 )
                    {
                      McTemplateK0d_EtwWriteTransfer(
                        v74,
                        (const EVENT_DESCRIPTOR *)KMPnPEvt_CreateOemDevice_Failure,
                        v75,
                        v73);
                    }
                  }
                  else
                  {
LABEL_168:
                    ComputerId = -1073741670;
                  }
                }
              }
LABEL_217:
              ExFreePoolWithTag(P, 0);
              if ( v79 )
              {
                ExFreePoolWithTag(v79, 0);
              }
              if ( v57 )
              {
                ExFreePoolWithTag(v57, 0);
              }
              if ( v58 )
              {
                ExFreePoolWithTag(v58, 0);
              }
              goto LABEL_149;
            }
            v27 = v25 + 5;
            if ( v25 + 5 <= &v25[v25[1]] )
            {
              v28 = PipSmBiosGetString((__int64)v25, v25[4], (__int64)v11, HighPart, &v104);
              LODWORD(v79) = v28;
              ComputerId = v28;
              if ( v28 == STATUS_NOT_FOUND )
              {
                LODWORD(v79) = 0;
              }
              else if ( v28 < 0 )
              {
                goto LABEL_30;
              }
            }
            if ( v26 + 6 <= &v26[v26[1]] )
            {
              v29 = PipSmBiosGetString((__int64)v26, *v27, (__int64)v11, HighPart, &v105);
              LODWORD(v79) = v29;
              ComputerId = v29;
              if ( v29 == STATUS_NOT_FOUND )
              {
                LODWORD(v79) = 0;
              }
              else if ( v29 < 0 )
              {
                goto LABEL_30;
              }
            }
            if ( v26 + 9 > &v26[v26[1]] )
            {
LABEL_53:
              v31 = (unsigned __int64)&v26[v26[1]];
              if ( (unsigned __int64)(v26 + 21) <= v31 )
              {
                v81 = v26[20];
              }
              if ( (unsigned __int64)(v26 + 22) <= v31 )
              {
                v80 = v26[21];
              }
              goto LABEL_57;
            }
            v30 = PipSmBiosGetString((__int64)v26, v26[8], (__int64)v11, HighPart, &v108);
            LODWORD(v79) = v30;
            ComputerId = v30;
            if ( v30 == STATUS_NOT_FOUND )
            {
              LODWORD(v79) = 0;
              goto LABEL_53;
            }
            if ( v30 >= 0 )
            {
              goto LABEL_53;
            }
LABEL_30:
            v2 = (unsigned __int64)v11;
            goto LABEL_150;
          }
        }
        ComputerId = -1073741637;
      }
    }
  }
LABEL_150:
  for ( m = 0LL; m != 10; ++m )
  {
    RtlFreeAnsiString(&v100 + m);
  }
  v55 = Handle;
  if ( v2 )
  {
    MiUnmapContiguousMemory(v2, (unsigned int)v82, 1);
  }
  if ( v55 )
  {
    ZwClose(v55);
  }
  if ( KeyHandle )
  {
    PnpCtxRegCloseKey(v54, KeyHandle);
  }
  return (unsigned int)ComputerId;
}
