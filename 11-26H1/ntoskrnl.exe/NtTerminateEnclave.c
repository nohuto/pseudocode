/*
 * XREFs of NtTerminateEnclave
 * Callers:
 *     DifNtTerminateEnclaveWrapper
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiTerminateEnclave
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS NtTerminateEnclave(PVOID BaseAddress, ULONG Flags)
{
  ULONG_PTR v5; // rax
  ULONG_PTR v6; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (Flags & 0xFFFFFFFA) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, &v8);
  v6 = v5;
  if ( !v5 )
  {
    return v8;
  }
  if ( (MiReadVadFlags(v5) & 0x880000) == 0x880000
    && (PVOID)((*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32)) << 12) == BaseAddress )
  {
    v7 = MiTerminateEnclave((__int64)KeGetCurrentThread()->ApcState.Process, v6, Flags);
  }
  else
  {
    v7 = STATUS_CONFLICTING_ADDRESSES;
  }
  MiUnlockAndDereferenceVad(v6);
  return v7;
}
