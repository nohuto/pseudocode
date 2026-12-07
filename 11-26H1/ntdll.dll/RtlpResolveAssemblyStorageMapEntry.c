/*
 * XREFs of RtlpResolveAssemblyStorageMapEntry
 * Callers:
 *     RtlGetAssemblyStorageRoot
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenFile
 *     RtlFreeHeap_0
 *     RtlInitUnicodeStringEx
 *     RtlpAllocateAtom
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpSysVolFree
 *     RtlReleaseRelativeName
 *     wcsrchr
 */

__int64 __fastcall RtlpResolveAssemblyStorageMapEntry(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v6; // rsi
  wchar_t *v8; // r14
  int v9; // eax
  NTSTATUS v10; // ebx
  __int64 v11; // r10
  __int64 v12; // r8
  unsigned int v13; // r9d
  char *v14; // rcx
  char *v15; // r14
  wchar_t *v16; // rax
  __int16 v17; // di
  unsigned __int16 v18; // bx
  const void **v19; // rcx
  void *v20; // rcx
  char v21; // r12
  int v22; // eax
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // rax
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // rdi
  bool v29; // zf
  HANDLE v30; // rcx
  int v31; // eax
  HANDLE ContainingDirectory; // rax
  int v33; // eax
  int inserted; // eax
  ULONG ShareAccess[2]; // [rsp+20h] [rbp-E0h]
  ULONG OpenOptions[2]; // [rsp+28h] [rbp-D8h]
  const void **v37; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *Buffer; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h]
  unsigned int *v44; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-78h]
  unsigned int *v46; // [rsp+90h] [rbp-70h]
  const void *v47; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v48; // [rsp+A0h] [rbp-60h]
  char v49; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v50; // [rsp+B0h] [rbp-50h]
  char v51; // [rsp+B8h] [rbp-48h]
  unsigned int *v52; // [rsp+C0h] [rbp-40h]
  __int128 v53; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v54[2]; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v55; // [rsp+E8h] [rbp-18h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+120h] [rbp+20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v60[544]; // [rsp+160h] [rbp+60h] BYREF
  char v61; // [rsp+380h] [rbp+280h] BYREF

  v6 = a3;
  v55 = a5;
  memset_thunk_772440563353939046(&v44, 0, 0x40uLL);
  v54[0] = 34078720LL;
  v42 = 0LL;
  v37 = 0LL;
  Handle = 0LL;
  v40 = 0LL;
  v8 = 0LL;
  v39 = 0LL;
  v54[1] = &v61;
  BaseAddress = 0LL;
  Buffer = 0LL;
  v53 = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  if ( a1 )
  {
    if ( !a2 || (v21 = 1, !(_DWORD)v6) || (unsigned int)v6 > *(_DWORD *)(a1 + 4) )
    {
      v9 = *(_DWORD *)(a1 + 4);
      goto LABEL_3;
    }
    v10 = 0;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) )
    {
      return (unsigned int)v10;
    }
    _mm_lfence();
    v11 = a2[6];
    v12 = *(unsigned int *)((char *)&a2[6 * v6 + 4] + *(unsigned int *)((char *)a2 + v11 + 12));
    v13 = *(unsigned int *)((char *)a2 + v12 + 80);
    if ( v13 > 0xFFFE )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: Assembly directory name stored in assembly information too long (%lu bytes) - ACTIVATION_CONTEXT_DATA at %p\n",
        v13,
        a2);
      v10 = STATUS_NAME_TOO_LONG;
      goto LABEL_17;
    }
    v14 = (char *)a2 + *(unsigned int *)((char *)a2 + v11 + 16);
    if ( (*((_BYTE *)a2 + v12 + 4) & 0x10) == 0 )
    {
      v37 = 0LL;
      LOWORD(v53) = *(_WORD *)((char *)a2 + v12 + 80);
      WORD1(v53) = v53;
      v24 = *(unsigned int *)((char *)a2 + v12 + 84);
      v44 = a2;
      *((_QWORD *)&v53 + 1) = &v14[v24];
      LODWORD(v45) = v6;
      v48 = v60;
      v46 = 0LL;
      LODWORD(v47) = 34996224;
      v49 = 0;
      v51 = 0;
      v50 = 0LL;
      RtlpAssemblyStorageMapResolutionDefaultCallback(1, (__int64)&v44, a5);
      if ( v51 )
      {
        v10 = STATUS_CANCELLED;
        goto LABEL_17;
      }
      if ( v49 )
      {
        v33 = RtlpProbeAssemblyStorageRootForAssembly(
                v25,
                &v47,
                (unsigned __int16 *)&v53,
                v54,
                (__int64)&v42,
                (__int64 *)&v37,
                &Handle);
        v10 = v33;
        if ( v33 < 0 )
        {
          ShareAccess[0] = v33;
          DbgPrintEx(
            0x33u,
            0,
            "SXS: Attempt to probe known root of assembly storage (\"%wZ\") failed; Status = 0x%08lx\n",
            &v47,
            *(_QWORD *)ShareAccess);
        }
        else
        {
          inserted = RtlpInsertAssemblyStorageMapEntry(a1, v6, &v47, &Handle);
          v10 = inserted;
          if ( inserted < 0 )
          {
            DbgPrintEx(
              0x33u,
              0,
              "SXS: Attempt to insert well known storage root into assembly storage map assembly roster index %lu failed;"
              " Status = 0x%08lx\n",
              v6,
              inserted);
          }
          else
          {
            v10 = 0;
          }
        }
        goto LABEL_17;
      }
      v26 = v46;
      v27 = v50;
      v28 = 0LL;
      v52 = v46;
      while ( 1 )
      {
        v29 = v28 == v27;
        if ( v28 >= v27 )
        {
          goto LABEL_39;
        }
        v44 = v26;
        v45 = v28;
        v48 = v60;
        LODWORD(v47) = 34996224;
        LOWORD(v46) = 0;
        RtlpAssemblyStorageMapResolutionDefaultCallback(2, (__int64)&v44, v55);
        if ( (_BYTE)v46 )
        {
          break;
        }
        if ( BYTE1(v46) )
        {
          if ( !(_WORD)v47 )
          {
            goto LABEL_54;
          }
          v27 = v28 + 1;
        }
        if ( (_WORD)v47 )
        {
          v30 = Handle;
          if ( Handle )
          {
            NtClose(Handle);
            Handle = 0LL;
          }
          v31 = RtlpProbeAssemblyStorageRootForAssembly(
                  (__int64)v30,
                  &v47,
                  (unsigned __int16 *)&v53,
                  v54,
                  (__int64)&v42,
                  (__int64 *)&v37,
                  &Handle);
          v10 = v31;
          if ( v31 >= 0 )
          {
            v29 = v28 == v27;
LABEL_39:
            if ( !v29 )
            {
              goto LABEL_11;
            }
LABEL_54:
            DbgPrintEx(
              0x33u,
              0,
              "SXS: Unable to resolve storage root for assembly directory %wZ in %Iu tries\n",
              &v53,
              v28);
            v10 = STATUS_SXS_ASSEMBLY_NOT_FOUND;
            goto LABEL_15;
          }
          if ( v31 != -1072365564 )
          {
            OpenOptions[0] = v31;
            DbgPrintEx(
              0x33u,
              0,
              "SXS: Attempt to probe assembly storage root %wZ for assembly directory %wZ failed with status = 0x%08lx\n",
              &v47,
              &v53,
              *(_QWORD *)OpenOptions);
            goto LABEL_15;
          }
        }
        v26 = v52;
        ++v28;
      }
      v10 = STATUS_CANCELLED;
      goto LABEL_15;
    }
    v37 = (const void **)v54;
    v15 = &v14[*(unsigned int *)((char *)a2 + v12 + 24)];
    if ( v15 && (v16 = wcsrchr((const wchar_t *)v15, 0x5Cu)) != 0LL )
    {
      v17 = 2 * (((char *)v16 - v15) >> 1);
      v18 = v17 + 4;
      if ( (unsigned __int16)(v17 + 4) <= 0x208u )
      {
        v19 = v37;
        goto LABEL_10;
      }
      WORD1(v42) = v17 + 4;
      BaseAddress = RtlpAllocateAtom((unsigned __int16)(v17 + 4));
      if ( BaseAddress )
      {
        v19 = (const void **)&v42;
        v37 = (const void **)&v42;
LABEL_10:
        v20 = (void *)v19[1];
        v21 = 0;
        v52 = 0LL;
        memmove(v20, v15, v18 - 2LL);
        *((_WORD *)v37[1] + ((unsigned __int64)v18 >> 1) - 1) = 0;
        *(_WORD *)v37 = v17 + 2;
LABEL_11:
        if ( Handle )
        {
          goto LABEL_12;
        }
        DestinationString = 0LL;
        if ( RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)v37[1]) < 0
          || (int)RtlpDosPathNameToRelativeNtPathName(
                    2,
                    (__m128i *)&DestinationString,
                    0LL,
                    (unsigned __int16 *)&v40,
                    0LL,
                    0LL,
                    (__int64)&RelativeName) < 0 )
        {
          DbgPrintEx(
            0x33u,
            0,
            "SXS: Attempt to translate DOS path name \"%S\" to NT format failed\n",
            (const wchar_t *)v37[1]);
          v10 = STATUS_OBJECT_PATH_NOT_FOUND;
          goto LABEL_14;
        }
        v39 = Buffer;
        if ( RelativeName.RelativeName.Length )
        {
          v40 = *(_QWORD *)&RelativeName.RelativeName.Length;
          Buffer = RelativeName.RelativeName.Buffer;
          ContainingDirectory = RelativeName.ContainingDirectory;
        }
        else
        {
          ContainingDirectory = 0LL;
          RelativeName.ContainingDirectory = 0LL;
        }
        ObjectAttributes.RootDirectory = ContainingDirectory;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v40;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v10 = NtOpenFile(
                &Handle,
                0x100020u,
                &ObjectAttributes,
                &IoStatusBlock,
                FILE_SHARE_READ|FILE_SHARE_WRITE,
                FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
        RtlReleaseRelativeName(&RelativeName);
        if ( v10 >= 0 )
        {
LABEL_12:
          v22 = RtlpInsertAssemblyStorageMapEntry(a1, v6, v37, &Handle);
          v10 = v22;
          if ( v22 < 0 )
          {
            DbgPrintEx(
              0x33u,
              0,
              "SXS: Storage resolution failed to insert entry to storage map; Status = 0x%08lx\n",
              v22);
          }
          else
          {
            v10 = 0;
          }
        }
        else
        {
          DbgPrintEx(
            0x33u,
            0,
            "SXS: Unable to open assembly directory under storage root \"%S\"; Status = 0x%08lx\n",
            (const wchar_t *)v37[1],
            v10);
        }
LABEL_14:
        if ( !v21 )
        {
LABEL_16:
          v8 = v39;
          goto LABEL_17;
        }
LABEL_15:
        v44 = v52;
        RtlpAssemblyStorageMapResolutionDefaultCallback(4, (__int64)&v44, v55);
        goto LABEL_16;
      }
      v10 = STATUS_NO_MEMORY;
    }
    else
    {
      v10 = STATUS_INTERNAL_ERROR;
    }
    v8 = 0LL;
    goto LABEL_17;
  }
  v9 = 0;
LABEL_3:
  DbgPrintEx(
    0x33u,
    0,
    "SXS: %s() bad parameters\n"
    "SXS:   Map                : %p\n"
    "SXS:   Data               : %p\n"
    "SXS:   AssemblyRosterIndex: 0x%lx\n"
    "SXS:   Map->AssemblyCount : 0x%lx\n",
    "RtlpResolveAssemblyStorageMapEntry",
    (const void *)a1,
    a2,
    v6,
    v9);
  v10 = STATUS_INVALID_PARAMETER;
LABEL_17:
  if ( BaseAddress )
  {
    RtlpSysVolFree(BaseAddress);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v8 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  return (unsigned int)v10;
}
