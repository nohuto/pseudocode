/*
 * XREFs of RtlCreateUserProcessEx
 * Callers:
 *     StartFirstUserProcess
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
  PRTL_USER_PROCESS_PARAMETERS v5; // rax
  unsigned __int16 *v6; // r10
  _RTL_USER_PROCESS_PARAMETERS *v7; // r9
  unsigned int Flags; // eax
  int v9; // edx
  ULONG v10; // r8d
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( !NtImagePathName )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessParameters )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = RtlNormalizeProcessParams(ProcessParameters);
  v7 = v5;
  if ( !v5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5->CurrentDirectory.Handle = 0LL;
  Flags = v5->Flags;
  v9 = (Flags & 0x40000) != 0 ? 0x80 : 0;
  if ( (Flags & 0x400000) != 0 )
  {
    v9 = (Flags & 0x40000) != 0 ? 192 : 64;
  }
  v10 = v9 | 0x40000;
  if ( (Flags & 0x800000) == 0 )
  {
    v10 = v9;
  }
  return RtlpCreateUserProcess(v6, v7, v10, (__int64)v7, v12, (__int64)ProcessInformation);
}
