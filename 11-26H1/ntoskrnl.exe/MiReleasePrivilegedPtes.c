/*
 * XREFs of MiReleasePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiUnloadSystemImage
 * Callees:
 *     KeReservePrivilegedPages
 */

__int64 __fastcall MiReleasePrivilegedPtes(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  __int64 result; // rax

  result = (unsigned __int64)MiFlags >> 16;
  if ( (MiFlags & 0x10000) != 0 )
  {
    result = KeReservePrivilegedPages(0LL, (__int64)(BugCheckParameter2 << 25) >> 16, BugCheckParameter3, 1u);
    if ( (int)result < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51516uLL, BugCheckParameter2, BugCheckParameter3, (int)result);
    }
  }
  return result;
}
