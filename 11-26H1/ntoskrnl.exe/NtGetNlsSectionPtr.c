/*
 * XREFs of NtGetNlsSectionPtr
 * Callers:
 *     DifNtGetNlsSectionPtrWrapper
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 * Callees:
 *     __security_check_cookie
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiInsertInSystemSpace
 *     MiSectionControlArea
 *     MmMapViewOfSection
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlpInitNlsFileName
 *     RtlpInitNlsSectionName
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     ZwClose
 *     ZwCreateSection
 *     ZwOpenFile
 *     ZwOpenSection
 */

NTSTATUS NtGetNlsSectionPtr(
        ULONG SectionType,
        ULONG SectionData,
        PVOID ContextData,
        PVOID *SectionPointer,
        PULONG SectionSize)
{
  __int64 v9; // r13
  char PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  NTSTATUS v14; // ebx
  __int64 v15; // r9
  _QWORD *v16; // rsi
  PVOID v17; // rcx
  unsigned __int64 v18; // r13
  NTSTATUS result; // eax
  PVOID Object; // [rsp+58h] [rbp-210h] BYREF
  void *v21; // [rsp+60h] [rbp-208h] BYREF
  HANDLE SectionHandle[2]; // [rsp+68h] [rbp-200h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-1F0h] BYREF
  void *v24; // [rsp+80h] [rbp-1E8h] BYREF
  unsigned __int64 v25; // [rsp+88h] [rbp-1E0h] BYREF
  UNICODE_STRING v26; // [rsp+90h] [rbp-1D8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-1C8h] BYREF
  OBJECT_ATTRIBUTES v28; // [rsp+D0h] [rbp-198h] BYREF
  UNICODE_STRING v29; // [rsp+100h] [rbp-168h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-158h] BYREF
  wchar_t v31[64]; // [rsp+120h] [rbp-148h] BYREF
  wchar_t v32[64]; // [rsp+1A0h] [rbp-C8h] BYREF

  LODWORD(Object) = SectionData;
  memset(&ObjectAttributes, 0, 44);
  v29 = 0LL;
  FileHandle = 0LL;
  SectionHandle[0] = 0LL;
  IoStatusBlock = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  if ( !SectionPointer && !ContextData )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( SectionPointer )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)SectionPointer);
      RtlWriteULong64ToUser(SectionPointer, ULong64FromUser);
    }
    if ( SectionSize )
    {
      v12 = RtlReadULong64FromUser((__int64)SectionSize);
      RtlWriteULong64ToUser(SectionSize, v12);
    }
    if ( ContextData )
    {
      v13 = RtlReadULong64FromUser((__int64)ContextData);
      RtlWriteULong64ToUser(ContextData, v13);
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  result = RtlpInitNlsSectionName(SectionType, SectionData, v31, (__int64)SectionPointer, &v29);
  if ( result >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &v29;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ((SectionType - 11) & 0xFFFFFFFC) != 0 || SectionType == 13 )
    {
      v14 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v14 = ZwOpenSection(SectionHandle, 4u, &ObjectAttributes);
      if ( v14 < 0 )
      {
        memset(&v28, 0, 44);
        v26 = 0LL;
        result = RtlpInitNlsFileName(SectionType, (ULONG)Object, v32, v15, &v26);
        if ( result < 0 )
        {
          return result;
        }
        v28.Length = 48;
        v28.RootDirectory = 0LL;
        v28.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        v28.ObjectName = &v26;
        *(_OWORD *)&v28.SecurityDescriptor = 0LL;
        result = ZwOpenFile(&FileHandle, SYNCHRONIZE, &v28, &IoStatusBlock, FILE_SHARE_READ, 0);
        if ( result < 0 )
        {
          return result;
        }
        v14 = ZwCreateSection(SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
        ZwClose(FileHandle);
      }
    }
    if ( v14 >= 0 )
    {
      Object = 0LL;
      v14 = ObReferenceObjectByHandle(SectionHandle[0], 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
      ZwClose(SectionHandle[0]);
      if ( v14 >= 0 )
      {
        v16 = Object;
        if ( SectionPointer )
        {
          v25 = 0LL;
          v17 = Object;
          if ( PreviousMode )
          {
            v14 = MmMapViewOfSection(
                    (__int64)Object,
                    (__int64)KeGetCurrentThread()->ApcState.Process,
                    (unsigned __int64 *)&v24,
                    0LL,
                    0LL,
                    &v25,
                    (__int64 *)&v21,
                    1,
                    0x400000,
                    2,
                    PreviousMode);
            v9 = (__int64)v21;
          }
          else
          {
            Object = 0LL;
            v21 = 0LL;
            v18 = MiSectionControlArea((__int64)v17);
            MiCheckPurgeAndUpMapCount(v18);
            LODWORD(Object) = (unsigned int)Object & 0xFFFF0000;
            *(_QWORD *)&v26.Length = v16[6] - (_QWORD)Object;
            v14 = MiInsertInSystemSpace(
                    *(unsigned __int64 *)&v26.Length,
                    (__int64)v16,
                    (unsigned __int64 *)&Object,
                    0,
                    (unsigned __int64 *)&v21);
            if ( v14 < 0 )
            {
              MiDereferenceControlArea(v18);
            }
            else
            {
              v24 = v21;
              v14 = 0;
            }
            v9 = *(_QWORD *)&v26.Length;
          }
        }
        if ( !ContextData )
        {
          ObfDereferenceObject(v16);
        }
        if ( v14 >= 0 )
        {
          if ( SectionPointer )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(SectionPointer, (__int64)v24);
            }
            else
            {
              *SectionPointer = v24;
            }
          }
          if ( SectionSize )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(SectionSize, v9);
            }
            else
            {
              *(_QWORD *)SectionSize = v9;
            }
          }
          if ( ContextData )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(ContextData, (__int64)v16);
            }
            else
            {
              *(_QWORD *)ContextData = v16;
            }
          }
        }
      }
    }
    return v14;
  }
  return result;
}
