/*
 * XREFs of HvlGetProcessorIndexFromVpIndex
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HvlGetProcessorIndexFromVpIndex(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  char v3; // bl
  ULONG ActiveProcessorCount; // edx

  if ( HvlpVirtualProcessorsIdentityMapped )
  {
    return a1;
  }
  v2 = a1 >> 6;
  v3 = a1 & 0x3F;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  for ( result = 0LL; (unsigned int)result < ActiveProcessorCount; result = (unsigned int)(result + 1) )
  {
    if ( HvlpVirtualProcessorMapping[2 * result] == (_BYTE)v2 && HvlpVirtualProcessorMapping[2 * result + 1] == v3 )
    {
      return result;
    }
  }
  return 0LL;
}
