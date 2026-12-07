/*
 * XREFs of MmGetPhysicalAddressEx
 * Callers:
 *     PoSetHiberRange
 * Callees:
 *     DbgPrintEx
 *     MiGetVirtualAddressState
 *     MiMirrorInSingleProcessorMode
 */

__int64 __fastcall MmGetPhysicalAddressEx(const void *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  if ( (int)MiGetVirtualAddressState((__int64)&v6, (unsigned __int64)a1, 0) < 0 )
  {
    v4 = 0LL;
    if ( !MiMirrorInSingleProcessorMode() )
    {
      DbgPrintEx(0x66u, 0, "MM:MmGetPhysicalAddress failed base address was %p\n", a1);
    }
    result = 3221225473LL;
  }
  else
  {
    v4 = v7;
    result = 0LL;
  }
  *a2 = v4;
  return result;
}
