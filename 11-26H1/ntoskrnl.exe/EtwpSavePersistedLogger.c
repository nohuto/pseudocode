/*
 * XREFs of EtwpSavePersistedLogger
 * Callers:
 *     EtwpSavePersistedLoggersWorker
 * Callees:
 *     __security_check_cookie
 *     EtwpDelayCreate
 *     EtwpExpandFileName
 *     EtwpInitializeCompressedWriter
 *     EtwpQueryPersistedMemory
 *     EtwpTraceSavePersistedLoggerStop
 *     EtwpWriteBufferCompressed
 *     EtwpWriteRemainingCompressedData
 *     EtwWrite
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     memset_0
 *     MmAllocateMappingAddressEx
 *     MmFreeMappingAddress
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetInformationFile
 *     ZwWriteFile
 */

__int64 __fastcall EtwpSavePersistedLogger(__int64 a1, __int64 a2)
{
  PVOID v3; // r13
  HANDLE v4; // rdi
  int v5; // esi
  struct _MDL *v6; // r14
  _QWORD *v7; // r12
  unsigned __int64 v8; // r8
  __int64 Length; // r15
  int v10; // ebx
  PMDL Mdl; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  BOOLEAN v15; // al
  __int64 v16; // rcx
  __int64 i; // rdx
  int v18; // eax
  int v19; // r11d
  unsigned int v20; // edi
  unsigned int v21; // r13d
  unsigned int v22; // r9d
  __int64 v23; // r10
  unsigned int v24; // eax
  __int64 v25; // r8
  bool v26; // zf
  int v27; // eax
  _DWORD *v28; // rax
  _DWORD *v29; // rdi
  unsigned int v30; // eax
  unsigned int v31; // ebx
  int v32; // r10d
  __int64 v33; // r11
  unsigned int v34; // r9d
  int v35; // eax
  __int64 v36; // r8
  __int64 v37; // rcx
  _DWORD *Buffer; // rax
  void *v39; // rdi
  int v40; // r13d
  char v42[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v44; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v46; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+70h] [rbp-90h]
  int v49; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID MappingAddress; // [rsp+78h] [rbp-88h]
  int v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  char v57[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h]
  PVOID P; // [rsp+E0h] [rbp-20h]
  PVOID v60; // [rsp+E8h] [rbp-18h]
  __int128 FileInformation; // [rsp+100h] [rbp+0h] BYREF
  __int128 v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+120h] [rbp+20h]

  v55 = a2;
  v52 = a1;
  v63 = 0LL;
  v3 = 0LL;
  ByteOffset.QuadPart = 0LL;
  FileInformation = 0LL;
  v62 = 0LL;
  memset_0(v57, 0, 0x40uLL);
  v44 = 0;
  v45 = 0;
  v49 = 0;
  FileHandle = 0LL;
  v43 = 0;
  DestinationString = 0LL;
  v4 = 0LL;
  v5 = 0;
  IoStatusBlock = 0LL;
  v6 = 0LL;
  v46 = 0LL;
  v7 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset_0(v57, 0, 0x40uLL);
  EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_SAVE_PERSISTED_LOGGER_START, 0LL, 0, 0LL);
  Length = *(unsigned int *)(a1 + 8);
  v51 = Length;
  if ( !(_DWORD)Length || (Length & 0xFFF) != 0 )
  {
    v10 = -1072037875;
  }
  else
  {
    MappingAddress = MmAllocateMappingAddressEx((unsigned int)Length, 'KwtE', 0);
    v3 = MappingAddress;
    if ( MappingAddress && (Mdl = IoAllocateMdl(0LL, Length, 0, 0, 0LL), (v6 = Mdl) != 0LL) )
    {
      v13 = v55;
      Mdl->MdlFlags |= 2u;
      v10 = EtwpQueryPersistedMemory(v12, v13, &v46, &v44);
      if ( v10 < 0 )
      {
        v7 = v46;
      }
      else
      {
        v14 = v52;
        v15 = RtlCreateUnicodeString(&DestinationString, (PCWSTR)(v52 + *(unsigned int *)(v52 + 12)));
        v7 = v46;
        if ( v15 )
        {
          v16 = 0LL;
          for ( i = 0LL; (unsigned int)i < v44; i = (unsigned int)(i + 1) )
          {
            v8 = v46[i];
            if ( v8 < 0x10000000000LL )
            {
              goto LABEL_13;
            }
            v8 >>= 40;
            v16 += v8;
          }
          if ( v16 << 12 != Length * *(unsigned int *)(v14 + 4) )
          {
LABEL_13:
            v10 = -1072103376;
            goto LABEL_58;
          }
          v10 = EtwpExpandFileName(0, &DestinationString, 0, &DestinationString.Length, 0);
          if ( v10 >= 0 )
          {
            v42[0] = 0;
            v18 = EtwpDelayCreate(&FileHandle, (__int64)&DestinationString, v42, 1, 0, 1, 0LL);
            v4 = FileHandle;
            v10 = v18;
            if ( v18 >= 0 )
            {
              v63 = 0x2000LL;
              FileInformation = 0LL;
              v62 = 0LL;
              ZwSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
              v10 = EtwpInitializeCompressedWriter((__int64)v57, Length, (__int64)v4);
              if ( v10 >= 0 )
              {
                v19 = 0;
                v20 = 0;
                v21 = 0;
                v48 = 0;
                v44 = 0;
                v22 = (unsigned int)Length >> 12;
                LODWORD(v46) = (unsigned int)Length >> 12;
                while ( v21 < *(_DWORD *)(v52 + 4) )
                {
                  v23 = 0LL;
                  if ( v22 )
                  {
                    do
                    {
                      v24 = v20 + 1;
                      *((_QWORD *)&v6[1].Next + v23) = v20 + (v7[v19] & 0xFFFFFFFFFFLL);
                      v20 = 0;
                      v25 = v7[v19] >> 40;
                      v26 = v24 == v25;
                      if ( v24 != v25 )
                      {
                        v20 = v24;
                      }
                      v27 = v19 + 1;
                      if ( !v26 )
                      {
                        v27 = v19;
                      }
                      v23 = (unsigned int)(v23 + 1);
                      v19 = v27;
                    }
                    while ( (unsigned int)v23 < v22 );
                    LODWORD(Length) = v51;
                    v48 = v27;
                    v44 = v20;
                  }
                  v28 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'KwtE', v6, MmCached);
                  v29 = v28;
                  if ( *v28 == (_DWORD)Length
                    && (v28[2] <= *v28 ? (v30 = v28[2]) : (v30 = v28[1]), v29[12] = v30, v30 <= (unsigned int)Length) )
                  {
                    if ( v30 > 0x48 )
                    {
                      if ( (_DWORD)Length != v30 )
                      {
                        memset_0((char *)v29 + v30, 255, (unsigned int)Length - v30);
                      }
                      if ( v21 )
                      {
                        v10 = EtwpWriteBufferCompressed((__int64)v57, v29);
                      }
                      else
                      {
                        v58 += (unsigned int)Length;
                      }
                    }
                  }
                  else
                  {
                    ++v5;
                    v10 = -1073741306;
                    v43 = v5;
                  }
                  MmUnmapReservedMapping(v29, 'KwtE', v6);
                  if ( v10 < 0 && !v21 )
                  {
                    v4 = FileHandle;
                    goto LABEL_57;
                  }
                  v20 = v44;
                  ++v21;
                  v22 = (unsigned int)v46;
                  v19 = v48;
                }
                EtwpWriteRemainingCompressedData((__int64)v57, &v49, &v43);
                v31 = (unsigned int)v46;
                v32 = 0;
                v33 = 0LL;
                while ( (unsigned int)v33 < v31 )
                {
                  v34 = v20 + 1;
                  v35 = v32 + 1;
                  *((_QWORD *)&v6[1].Next + v33) = v20 + (v7[v32] & 0xFFFFFFFFFFLL);
                  v33 = (unsigned int)(v33 + 1);
                  v36 = v7[v32] >> 40;
                  v37 = v20 + 1;
                  if ( v37 != v36 )
                  {
                    v35 = v32;
                  }
                  v20 = 0;
                  v32 = v35;
                  if ( v37 != v36 )
                  {
                    v20 = v34;
                  }
                }
                Buffer = MmMapLockedPagesWithReservedMapping(MappingAddress, 'KwtE', v6, MmCached);
                v5 = v43;
                v39 = Buffer;
                Buffer[34] |= 0x4000000u;
                v26 = Buffer[37] == 4;
                Buffer[11] = 3;
                v45 = v49;
                v40 = v49 + 1;
                Buffer[35] = v49 + 1;
                if ( v26 )
                {
                  Buffer[93] += v5;
                }
                else
                {
                  Buffer[95] += v5;
                }
                ByteOffset.QuadPart = 0LL;
                v10 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
                MmUnmapReservedMapping(v39, 'KwtE', v6);
                v4 = FileHandle;
                if ( v10 >= 0 )
                {
                  v45 = v40;
                }
                else
                {
                  LOBYTE(v5) = v5 + 1;
                }
LABEL_57:
                v3 = MappingAddress;
              }
            }
          }
        }
        else
        {
          v10 = -1073741801;
        }
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
LABEL_58:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v60 )
  {
    ExFreePoolWithTag(v60, 0);
    v60 = 0LL;
  }
  if ( v4 )
  {
    ZwClose(v4);
  }
  if ( v3 )
  {
    MmFreeMappingAddress(v3, 'KwtE');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  LOBYTE(v8) = 1;
  KsrFreePersistedMemoryBlock((__int64)EtwpKsrGuid, v55, v8);
  EtwpTraceSavePersistedLoggerStop(&DestinationString.Length, Length, *(_DWORD *)(v52 + 4), v45, v5, v10);
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)v10;
}
