/*
 * XREFs of RtlCreateUserProcessEx
 * Callers:
 *     RtlCreateUserProcess
 * Callees:
 *     RtlNormalizeProcessParams
 *     RtlpCreateUserProcess
 */

NTSTATUS RtlCreateUserProcessEx(
        PCUNICODE_STRING NtImagePathName,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        BOOLEAN InheritHandles,
        PRTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PRTL_USER_PROCESS_PARAMETERS v9; // r10
  int v10; // eax
  int v11; // r8d
  unsigned int Flags; // edx
  int v13; // ecx
  ULONG v14; // r8d

  if ( !NtImagePathName )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessParameters )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = RtlNormalizeProcessParams(ProcessParameters);
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( InheritHandles )
  {
    v10 = 4;
    v11 = 132;
  }
  else
  {
    v10 = 0;
    v11 = 128;
    v9->CurrentDirectory.Handle = 0LL;
  }
  Flags = v9->Flags;
  if ( (Flags & 0x40000) == 0 )
  {
    v11 = v10;
  }
  v13 = v11 | 0x40;
  if ( (Flags & 0x400000) == 0 )
  {
    v13 = v11;
  }
  v14 = v13 | 0x40000;
  if ( (Flags & 0x800000) == 0 )
  {
    v14 = v13;
  }
  return RtlpCreateUserProcess(
           &NtImagePathName->Length,
           v9,
           v14,
           1u,
           (__int64)ProcessExtendedParameters,
           (__int64)ProcessInformation);
}
