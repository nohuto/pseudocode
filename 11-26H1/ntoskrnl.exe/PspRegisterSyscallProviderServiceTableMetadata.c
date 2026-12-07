/*
 * XREFs of PspRegisterSyscallProviderServiceTableMetadata
 * Callers:
 *     PsInitializeSyscallProviders
 * Callees:
 *     VslRegisterSyscallProviderServiceTableMetadata
 */

__int64 PspRegisterSyscallProviderServiceTableMetadata()
{
  unsigned int v0; // edi
  unsigned int i; // ebx
  __int64 result; // rax

  v0 = 1;
  if ( PsWin32kDataTableEntry )
  {
    v0 = 2;
  }
  for ( i = 0; i < v0; ++i )
  {
    result = VslRegisterSyscallProviderServiceTableMetadata(
               i,
               KeServiceDescriptorTableShadow[4 * i + 2],
               (struct _MDL *)KeServiceDescriptorTableShadow[4 * i + 3]);
    if ( (int)result < 0 )
    {
      KeBugCheckEx(0x1E0u, 6uLL, (int)result, i, 0LL);
    }
  }
  return result;
}
