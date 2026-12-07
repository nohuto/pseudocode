/*
 * XREFs of FsRtlCreateSectionForDataScan
 * Callers:
 *     <none>
 * Callees:
 *     CcZeroEndOfLastPage
 *     FsRtlAcquireToCreateMappedSection
 *     FsRtlGetFileSize
 *     FsRtlReleaseFile
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     MmCreateSectionEx
 *     MmGetFileObjectForSection
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObject
 */

NTSTATUS __stdcall FsRtlCreateSectionForDataScan(
        PHANDLE SectionHandle,
        PVOID *SectionObject,
        PLARGE_INTEGER SectionFileSize,
        PFILE_OBJECT FileObject,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        ULONG Flags)
{
  void *v12; // rdi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v14; // ebx
  NTSTATUS v15; // eax
  __int64 QuadPart; // rbx
  int inserted; // esi
  char v18; // di
  int Section; // eax
  struct _FILE_OBJECT *FileObjectForSection; // rax
  struct _FILE_OBJECT *v21; // r15
  NTSTATUS result; // eax
  int v23; // [rsp+40h] [rbp-40h]
  ULONGLONG ullMultiplicand; // [rsp+50h] [rbp-30h]
  char v25[4]; // [rsp+60h] [rbp-20h] BYREF
  int v26; // [rsp+64h] [rbp-1Ch] BYREF
  int v27[2]; // [rsp+68h] [rbp-18h] BYREF
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-8h] BYREF

  FileSize.QuadPart = 0LL;
  *(_QWORD *)v27 = 0LL;
  Handle = 0LL;
  v12 = 0LL;
  *(_DWORD *)v25 = 0;
  v26 = 0;
  if ( (SectionPageProtection & 0xFFFFFFF9) != 0 || !SectionPageProtection )
  {
    return STATUS_INVALID_PARAMETER_8;
  }
  if ( (AllocationAttributes & 0xFF7FFFFF) != 0x8000000 )
  {
    return STATUS_INVALID_PARAMETER_9;
  }
  if ( !FileObject->SectionObjectPointer )
  {
    return STATUS_INVALID_FILE_FOR_SECTION;
  }
  KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v14 = FsRtlAcquireToCreateMappedSection(FileObject, SectionPageProtection, 1, AllocationAttributes, v25, &v26);
  if ( v14 < 0 )
  {
    KeLeaveCriticalRegion();
    result = v14;
    KeGetCurrentThread()[1].TrapFrame = 0LL;
  }
  else
  {
    v15 = FsRtlGetFileSize(FileObject, &FileSize);
    QuadPart = FileSize.QuadPart;
    inserted = v15;
    if ( v15 >= 0 )
    {
      if ( FileSize.QuadPart )
      {
        v18 = v25[0];
        while ( 1 )
        {
          LODWORD(ullMultiplicand) = 0;
          Section = MmCreateSectionEx(
                      v27,
                      (__int64)ObjectAttributes,
                      QuadPart,
                      SectionPageProtection,
                      AllocationAttributes,
                      0LL,
                      (__int64)FileObject,
                      v18,
                      v23,
                      0LL,
                      ullMultiplicand);
          inserted = Section;
          if ( Section != -1073741740 )
          {
            break;
          }
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&FsRtlHalfSecond);
        }
        v12 = *(void **)v27;
        if ( Section >= 0 )
        {
          FileObjectForSection = (struct _FILE_OBJECT *)MmGetFileObjectForSection(*(__int64 *)v27);
          v21 = FileObjectForSection;
          if ( FileObjectForSection )
          {
            CcZeroEndOfLastPage(FileObjectForSection);
            ObfDereferenceObjectWithTag(v21, 'tlfD');
          }
        }
      }
      else
      {
        inserted = -1073741807;
      }
    }
    FsRtlReleaseFile(FileObject);
    KeLeaveCriticalRegion();
    KeGetCurrentThread()[1].TrapFrame = 0LL;
    if ( inserted >= 0 )
    {
      ObfReferenceObjectWithTag(v12, 'tlfD');
      inserted = ObInsertObject(v12, 0LL, DesiredAccess, 0, 0LL, &Handle);
      if ( inserted < 0 )
      {
        ObfDereferenceObjectWithTag(v12, 'tlfD');
      }
      else
      {
        *SectionHandle = Handle;
        *SectionObject = v12;
        if ( SectionFileSize )
        {
          SectionFileSize->QuadPart = QuadPart;
        }
      }
    }
    return inserted;
  }
  return result;
}
