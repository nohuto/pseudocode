/*
 * XREFs of VmSecureBackingMemory
 * Callers:
 *     <none>
 * Callees:
 *     MmSecureVirtualMemoryEx
 */

HANDLE __fastcall VmSecureBackingMemory(void *a1, SIZE_T a2)
{
  if ( ((unsigned __int16)a1 & 0xFFF) != 0 || !a2 || (a2 & 0xFFF) != 0 )
  {
    return 0LL;
  }
  else
  {
    return MmSecureVirtualMemoryEx(a1, a2, 1u, 0xEu);
  }
}
