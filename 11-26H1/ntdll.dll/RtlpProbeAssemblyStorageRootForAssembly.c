/*
 * XREFs of RtlpProbeAssemblyStorageRootForAssembly
 * Callers:
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     NtClose
 *     NtOpenFile
 *     RtlFreeHeap_0
 *     RtlInitUnicodeStringEx
 *     RtlpAllocateAtom
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpSysVolFree
 *     RtlReleaseRelativeName
 */

__int64 __fastcall RtlpProbeAssemblyStorageRootForAssembly(
        __int64 a1,
        const void **a2,
        unsigned __int16 *a3,
        const void *a4,
        __int64 a5,
        __int64 *a6,
        HANDLE *a7)
{
  __int64 v7; // r15
  unsigned __int64 v9; // rdx
  SIZE_T v10; // rsi
  WCHAR *Atom; // rbx
  _WORD *v12; // r14
  _WORD *v13; // rdx
  __int64 v14; // r14
  NTSTATUS v15; // edi
  HANDLE ContainingDirectory; // rax
  __int64 *v17; // r9
  _WORD *v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  PVOID v22; // rax
  unsigned __int8 v23; // [rsp+60h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v26; // [rsp+80h] [rbp-80h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int128 v29; // [rsp+B8h] [rbp-48h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR SourceString[264]; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)&DestinationString.Length = a3;
  v7 = (__int64)a4;
  v28 = a6;
  FileHandle = 0LL;
  v29 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  v26 = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( !a2 || !a3 || !a4 || !a5 || !a6 || !a7 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters\n"
      "SXS:  Flags:               0x%lx\n"
      "SXS:  Root:                %p\n"
      "SXS:  AssemblyDirectory:   %p\n"
      "SXS:  PreAllocatedString:  %p\n"
      "SXS:  DynamicString:       %p\n"
      "SXS:  StringUsed:          %p\n"
      "SXS:  OpenDirectoryHandle: %p\n",
      "RtlpProbeAssemblyStorageRootForAssembly",
      0,
      a2,
      a3,
      a4,
      (const void *)a5,
      a6,
      a7);
    v15 = STATUS_INVALID_PARAMETER;
    goto LABEL_52;
  }
  v9 = *(unsigned __int16 *)a2;
  v23 = 0;
  if ( (_WORD)v9 )
  {
    v19 = a2[1];
    if ( v19[(v9 >> 1) - 1] != 92 && v19[(v9 >> 1) - 1] != 47 )
    {
      v23 = 1;
      v9 += 2LL;
    }
  }
  v10 = v9 + *a3 + 4LL;
  if ( v10 > 0xFFFE )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: Assembly storage resolution failing probe because combined path length does not fit in an UNICODE_STRING.\n",
      92LL);
    v15 = STATUS_NAME_TOO_LONG;
LABEL_52:
    Atom = (WCHAR *)*((_QWORD *)&v29 + 1);
    goto LABEL_28;
  }
  if ( v10 > 0x208 )
  {
    Atom = (WCHAR *)RtlpAllocateAtom((unsigned __int16)v10);
    if ( !Atom )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: Assembly storage resolution failing probe because attempt to allocate %u bytes failed.\n",
        (unsigned __int16)v10);
      v15 = STATUS_NO_MEMORY;
      goto LABEL_28;
    }
  }
  else
  {
    Atom = SourceString;
  }
  memmove(Atom, a2[1], *(unsigned __int16 *)a2);
  v12 = (WCHAR *)((char *)Atom + *(unsigned __int16 *)a2);
  if ( v23 )
  {
    *v12++ = 92;
  }
  memmove(
    v12,
    *(const void **)(*(_QWORD *)&DestinationString.Length + 8LL),
    **(unsigned __int16 **)&DestinationString.Length);
  v13 = *(_WORD **)&DestinationString.Length;
  DestinationString = 0LL;
  *(_WORD *)((char *)v12 + (unsigned __int16)*v13) = 0;
  v14 = (unsigned __int16)(2 * v23 + *(_WORD *)a2 + *v13);
  if ( RtlInitUnicodeStringEx(&DestinationString, Atom) < 0
    || (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              (__m128i *)&DestinationString,
              0LL,
              &v26.Length,
              0LL,
              0LL,
              &RelativeName) < 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Attempt to translate DOS path name \"%S\" to NT format failed\n", Atom);
    v15 = STATUS_OBJECT_PATH_NOT_FOUND;
    goto LABEL_28;
  }
  *(_QWORD *)&DestinationString.Length = v26.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    v26 = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &v26;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = NtOpenFile(
          &FileHandle,
          0x100020u,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE,
          FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  RtlReleaseRelativeName(&RelativeName);
  if ( v15 < 0 )
  {
    v20 = (unsigned int)(v15 + 1073741809);
    if ( (unsigned int)v20 <= 0x2B && (v21 = 0x82000000001LL, _bittest64(&v21, v20)) )
    {
      v15 = STATUS_SXS_ASSEMBLY_NOT_FOUND;
    }
    else
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: Unable to open assembly directory under storage root \"%S\"; Status = 0x%08lx\n",
        Atom,
        v15);
    }
  }
  else
  {
    if ( v10 <= *(unsigned __int16 *)(v7 + 2) )
    {
      memmove(*(void **)(v7 + 8), Atom, (unsigned __int16)v14);
LABEL_25:
      v17 = v28;
      v15 = 0;
      *v28 = v7;
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + (unsigned __int16)v14) = 92;
      *(_WORD *)*v17 = v14 + 2;
      *a7 = FileHandle;
      FileHandle = 0LL;
      goto LABEL_26;
    }
    if ( Atom != SourceString )
    {
      *(_QWORD *)(a5 + 8) = Atom;
      Atom = 0LL;
LABEL_50:
      *(_WORD *)(a5 + 2) = v10;
      v7 = a5;
      goto LABEL_25;
    }
    v22 = RtlpAllocateAtom(v10);
    *(_QWORD *)(a5 + 8) = v22;
    if ( v22 )
    {
      memmove(v22, Atom, (unsigned __int16)v14);
      goto LABEL_50;
    }
    v15 = STATUS_NO_MEMORY;
  }
LABEL_26:
  if ( *(_QWORD *)&DestinationString.Length )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&DestinationString.Length);
  }
LABEL_28:
  if ( Atom && Atom != SourceString )
  {
    RtlpSysVolFree(Atom);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return (unsigned int)v15;
}
