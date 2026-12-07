/*
 * XREFs of RtlpInitEnvironmentBlock
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memmove
 *     RtlCreateEnvironmentEx
 *     RtlpAllocateEnvBlock
 *     RtlpGetBlockSizeEx
 *     RtlpSetupEnvironmentHashTable
 *     RtlpWow64ThunkEnvironmentTo64
 */

int RtlpInitEnvironmentBlock()
{
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rbx
  void *v1; // rsi
  SIZE_T BlockSize; // rdi
  PVOID EnvBlock; // rax
  PVOID v4; // rbp
  int result; // eax
  PVOID Environment; // [rsp+50h] [rbp+8h] BYREF

  Environment = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v1 = ProcessParameters->Environment;
  if ( v1 )
  {
    BlockSize = RtlpGetBlockSizeEx((char *)ProcessParameters->Environment, 1);
    EnvBlock = RtlpAllocateEnvBlock(BlockSize);
    v4 = EnvBlock;
    if ( !EnvBlock )
    {
      return -1073741670;
    }
    memmove(EnvBlock, v1, BlockSize);
  }
  else
  {
    BlockSize = 4LL;
    result = RtlCreateEnvironmentEx(0LL, &Environment, 4u);
    if ( result < 0 )
    {
      return result;
    }
    v4 = Environment;
  }
  ++ProcessParameters->EnvironmentVersion;
  ProcessParameters->Environment = v4;
  ProcessParameters->EnvironmentSize = BlockSize;
  result = RtlpSetupEnvironmentHashTable();
  if ( result >= 0 )
  {
    RtlpWow64ThunkEnvironmentTo64();
    return 0;
  }
  return result;
}
