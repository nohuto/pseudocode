/*
 * XREFs of RtlpAllocateEnvBlock
 * Callers:
 *     RtlCreateEnvironmentEx
 *     RtlpInitEnvironmentBlock
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall RtlpAllocateEnvBlock(SIZE_T Size)
{
  if ( Size > 0x7FFFFFFF )
  {
    return 0LL;
  }
  else
  {
    return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Size);
  }
}
