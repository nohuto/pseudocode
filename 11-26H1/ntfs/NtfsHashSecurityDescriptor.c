/*
 * XREFs of NtfsHashSecurityDescriptor @ 0x140023EA0
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsHashSecurityDescriptor(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int i; // edx

  result = 0LL;
  for ( i = a2 >> 2; i; --i )
    result = (unsigned int)(*a1++ + __ROR4__(result, 29));
  return result;
}
