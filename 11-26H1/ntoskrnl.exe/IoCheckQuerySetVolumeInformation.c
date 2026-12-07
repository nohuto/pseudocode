/*
 * XREFs of IoCheckQuerySetVolumeInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoCheckQuerySetVolumeInformation(
        FS_INFORMATION_CLASS FsInformationClass,
        ULONG Length,
        BOOLEAN SetOperation)
{
  __int64 v3; // rax
  __int64 *v4; // rcx
  ULONG v5; // ecx

  v3 = FsInformationClass;
  v4 = IopSetFsOperationLength;
  if ( !SetOperation )
  {
    v4 = IopQueryFsOperationLength;
  }
  if ( (unsigned int)v3 < 0x10 && (v5 = *((char *)v4 + v3), (_BYTE)v5) )
  {
    return Length < v5 ? 0xC0000004 : 0;
  }
  else
  {
    return STATUS_INVALID_INFO_CLASS;
  }
}
