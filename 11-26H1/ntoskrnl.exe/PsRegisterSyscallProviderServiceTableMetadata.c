/*
 * XREFs of PsRegisterSyscallProviderServiceTableMetadata
 * Callers:
 *     KeAddSystemServiceTable
 *     PsInitializeSyscallProviders
 * Callees:
 *     PsGetSessionIdEx
 *     VslRegisterSyscallProviderServiceTableMetadata
 */

__int64 __fastcall PsRegisterSyscallProviderServiceTableMetadata(unsigned int a1)
{
  __int64 v3; // rbx

  if ( !PspSyscallProvidersEnabled )
  {
    return 3221225629LL;
  }
  v3 = 4LL * a1;
  if ( !KeServiceDescriptorTableShadow[v3 + 3] )
  {
    return 3221225659LL;
  }
  if ( a1 == 1 && (unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process) == -1 )
  {
    return 3221226581LL;
  }
  return VslRegisterSyscallProviderServiceTableMetadata(
           a1,
           KeServiceDescriptorTableShadow[v3 + 2],
           (struct _MDL *)KeServiceDescriptorTableShadow[v3 + 3]);
}
