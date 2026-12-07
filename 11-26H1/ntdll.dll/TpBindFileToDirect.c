/*
 * XREFs of TpBindFileToDirect
 * Callers:
 *     RtlpTpIoAlloc
 *     RtlpTpIoLookup
 *     TpAllocIoCompletion
 * Callees:
 *     TpAdjustBindingCount
 *     TppRaiseInvalidParameter
 *     ZwSetInformationFile
 */

NTSTATUS __fastcall TpBindFileToDirect(HANDLE FileHandle, __int64 a2, __int64 a3)
{
  __int128 v3; // rax
  NTSTATUS result; // eax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK v7; // [rsp+40h] [rbp-18h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  v6 = 0LL;
  v7 = 0LL;
  if ( FileHandle && *((_QWORD *)&v3 + 1) && a3 && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    *(_QWORD *)&v3 = *(_QWORD *)(a3 + 64);
    v6 = v3;
    result = ZwSetInformationFile(FileHandle, &v7, &v6, 0x10u, FileCompletionInformation);
    if ( result >= 0 )
    {
      TpAdjustBindingCount(a3, 1u);
      return 0;
    }
  }
  else
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
