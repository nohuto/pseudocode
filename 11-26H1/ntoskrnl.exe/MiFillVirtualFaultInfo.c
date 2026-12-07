/*
 * XREFs of MiFillVirtualFaultInfo
 * Callers:
 *     MiAllocateWsle
 *     MiValidVirtualizationFault
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiFillVirtualFaultInfo(__int64 a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax

  result = a3 ^ (a3 ^ (*a2 | 0x10000000000000LL)) & 0xFFF0000000000000uLL;
  *a2 = result;
  if ( (a4 & 0x40) != 0 || (a4 & 2) != 0 )
  {
    result |= 0x20000000000000uLL;
    *a2 = result;
  }
  if ( a4 >= 0 )
  {
    result |= 0x40000000000000uLL;
    *a2 = result;
  }
  if ( (a4 & 8) != 0 || (a4 & 0x10) != 0 )
  {
    result |= 0x80000000000000uLL;
    *a2 = result;
  }
  return result;
}
