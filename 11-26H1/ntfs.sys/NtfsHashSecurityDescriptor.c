/*
 * XREFs of NtfsHashSecurityDescriptor
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsWalkAndUpdateSecurityStream
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsHashSecurityDescriptor(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int i; // edx

  result = 0LL;
  for ( i = a2 >> 2; i; --i )
  {
    result = (unsigned int)(*a1++ + __ROR4__(result, 29));
  }
  return result;
}
