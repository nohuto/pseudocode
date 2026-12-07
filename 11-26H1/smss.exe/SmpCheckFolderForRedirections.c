/*
 * XREFs of SmpCheckFolderForRedirections
 * Callers:
 *     SmpRenameTargetFile
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     InternalGetFileAttributesW
 *     memcpy_0
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 */

bool __fastcall SmpCheckFolderForRedirections(unsigned __int16 *a1, HANDLE *a2)
{
  bool IsNotARedirection; // si
  int FileAttributesW; // eax
  char v5; // r14
  ULONG v6; // r13d
  __int64 v7; // rbx
  __int64 v9; // r15
  PWCH Buffer; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES v12; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE *v14; // [rsp+B8h] [rbp+48h]

  v14 = a2;
  Handle = (HANDLE)-1LL;
  IsNotARedirection = 0;
  memset(&v12, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( *a1 >= 0xEu )
  {
    FileAttributesW = InternalGetFileAttributesW(*((PCWSTR *)a1 + 1));
    if ( FileAttributesW == -1 )
    {
      goto LABEL_6;
    }
    if ( (FileAttributesW & 0x400) != 0 )
    {
      goto LABEL_11;
    }
    if ( (FileAttributesW & 0x10) == 0 )
    {
LABEL_6:
      v5 = 0;
      v6 = 2;
    }
    else
    {
      v5 = 1;
      v6 = 3;
    }
    v7 = (*a1 >> 1) - 1;
    if ( !v5 )
    {
      if ( *a1 >> 1 == 1 )
      {
        goto LABEL_11;
      }
      while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v7) != 92 )
      {
        v7 = (unsigned int)(v7 - 1);
        if ( !(_DWORD)v7 )
        {
          goto LABEL_11;
        }
      }
    }
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                       SmBaseTag,
                                       2LL * (unsigned int)(v7 + 3));
    if ( DestinationString.Buffer )
    {
      v9 = (unsigned int)(v7 + 1);
      memcpy_0(DestinationString.Buffer, *((const void **)a1 + 1), 2 * v9);
      Buffer = DestinationString.Buffer;
      DestinationString.Length = 2 * v7 + 2;
      DestinationString.MaximumLength = 2 * v7 + 4;
      if ( v5 && DestinationString.Buffer[v7] != 92 )
      {
        DestinationString.Buffer[v9] = 92;
        LODWORD(v7) = v7 + 1;
        ++DestinationString.Length;
        ++DestinationString.MaximumLength;
        Buffer = DestinationString.Buffer;
      }
      Buffer[(unsigned int)(v7 + 1)] = 0;
      v12.RootDirectory = 0LL;
      v12.Length = 48;
      v12.ObjectName = &DestinationString;
      v12.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&v12.SecurityDescriptor = 0LL;
      if ( SmpOpenTargetFile(&Handle, 0x100080u, &v12, 0, v6) >= 0 )
      {
        IsNotARedirection = SmpPathCanBeTrustedIsNotARedirection(Handle, &DestinationString.Length, 1);
        if ( IsNotARedirection )
        {
          *v14 = Handle;
          goto LABEL_13;
        }
      }
    }
  }
LABEL_11:
  if ( Handle != (HANDLE)-1LL )
  {
    NtClose(Handle);
  }
LABEL_13:
  if ( DestinationString.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  return IsNotARedirection;
}
