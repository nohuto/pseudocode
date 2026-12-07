/*
 * XREFs of KsepSdbMapToMemory
 * Callers:
 *     KseShimDatabaseOpen
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiInsertInSystemSpace
 *     MiRemoveFromSystemSpace
 *     MiSectionControlArea
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     SdbGetDatabaseEdition
 *     SdbInitDatabaseInMemory
 *     ZwClose
 *     ZwCreateSection
 *     ZwOpenFile
 */

__int64 __fastcall KsepSdbMapToMemory(PCWSTR SourceString, __int64 a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  _QWORD *v5; // rdi
  PVOID v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // r14
  ULONG_PTR v10; // rbx
  char *inited; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HANDLE FileHandle; // [rsp+40h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE SectionHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  SectionHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenFile(&FileHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_DELETE, 0);
  if ( v3 < 0 )
  {
    v13 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v13 + 1] = v3;
    KsepHistoryErrors[2 * v13] = 590504;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: ZwOpenFile failed opening DB file!\n");
    }
    KsepLogError(0, "KSE: ZwOpenFile failed opening DB file!\n");
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
    if ( v3 < 0 )
    {
      v15 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      KsepHistoryErrors[2 * v15 + 1] = v3;
      KsepHistoryErrors[2 * v15] = 590526;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: ZwCreateSection Failed!\n");
      }
      KsepLogError(0, "KSE: ZwCreateSection Failed!\n");
    }
    else
    {
      Object = 0LL;
      v4 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
      v5 = Object;
      v3 = v4;
      if ( v4 < 0 )
      {
        v14 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        KsepHistoryErrors[2 * v14 + 1] = v4;
        KsepHistoryErrors[2 * v14] = 590540;
        if ( (KsepDebugFlag & 2) != 0 )
        {
          KsepDebugPrint(0LL, "KSE: ObRefByHandle(section) failed!\n");
        }
        KsepLogError(0, "KSE: ObRefByHandle(section) failed!\n");
      }
      else
      {
        v6 = Object;
        Object = 0LL;
        BugCheckParameter1 = 0LL;
        v7 = MiSectionControlArea((__int64)v6);
        MiCheckPurgeAndUpMapCount(v7);
        v8 = v5[6];
        LODWORD(Object) = (unsigned int)Object & 0xFFFF0000;
        v9 = v8 - (_QWORD)Object;
        v3 = MiInsertInSystemSpace(v9, (__int64)v5, (unsigned __int64 *)&Object, 0, &BugCheckParameter1);
        if ( v3 < 0 )
        {
          MiDereferenceControlArea(v7);
          v17 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          KsepHistoryErrors[2 * v17 + 1] = v3;
          KsepHistoryErrors[2 * v17] = 590553;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(0LL, "KSE: Unable to map view of section!\n");
          }
          KsepLogError(0, "KSE: Unable to map view of section!\n");
        }
        else
        {
          v10 = BugCheckParameter1;
          inited = SdbInitDatabaseInMemory(BugCheckParameter1, v9);
          if ( inited )
          {
            *(_QWORD *)(a2 + 16) = FileHandle;
            *(_QWORD *)(a2 + 24) = SectionHandle;
            *(_QWORD *)(a2 + 32) = v5;
            *(_QWORD *)(a2 + 8) = v10;
            *(_QWORD *)a2 = inited;
            *(_DWORD *)(a2 + 48) = SdbGetDatabaseEdition(*((_QWORD *)inited + 1));
            return 0;
          }
          v16 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          KsepHistoryErrors[2 * v16 + 1] = -1073741823;
          KsepHistoryErrors[2 * v16] = 590562;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(0LL, "KSE: SdbInitDatabaseInMemory Failed!\n");
          }
          KsepLogError(0, "KSE: SdbInitDatabaseInMemory Failed!\n");
          if ( v10 )
          {
            MiRemoveFromSystemSpace(v10);
          }
          v3 = -1073741823;
        }
      }
      if ( v5 )
      {
        ObfDereferenceObject(v5);
      }
    }
  }
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v3;
}
