/*
 * XREFs of FsRtlChangeBackingFileObject
 * Callers:
 *     <none>
 * Callees:
 *     CcChangeBackingFileObject
 *     MmChangeSectionBackingFile
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall FsRtlChangeBackingFileObject(
        PFILE_OBJECT CurrentFileObject,
        PFILE_OBJECT NewFileObject,
        FSRTL_CHANGE_BACKING_TYPE ChangeBackingType,
        ULONG Flags)
{
  int v4; // r8d
  __int64 v6; // r8

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( ChangeBackingType == ChangeDataControlArea )
  {
    v4 = 1;
    return MmChangeSectionBackingFile((__int64 **)CurrentFileObject, (__int64 **)NewFileObject, v4);
  }
  v6 = (unsigned int)(ChangeBackingType - 1);
  if ( !(_DWORD)v6 )
  {
    v4 = 2;
    return MmChangeSectionBackingFile((__int64 **)CurrentFileObject, (__int64 **)NewFileObject, v4);
  }
  if ( (_DWORD)v6 == 1 )
  {
    return CcChangeBackingFileObject(CurrentFileObject, NewFileObject, v6, *(struct _KLOCK_ENTRIES **)&Flags);
  }
  else
  {
    return STATUS_INVALID_PARAMETER_3;
  }
}
