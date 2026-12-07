/*
 * XREFs of HalpGetFullPmuOwnership
 * Callers:
 *     HalAllocateHardwareCounters
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpGetFullPmuOwnership(__int64 *a1)
{
  ULONG ActiveProcessorCount; // eax
  __int64 v3; // r8
  __int64 v4; // rax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = 0LL;
  if ( ActiveProcessorCount )
  {
    while ( !_InterlockedCompareExchange((volatile signed __int32 *)(KiProcessorBlock[v3] + 96), 1, 0) )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= ActiveProcessorCount )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( (_DWORD)v3 == ActiveProcessorCount )
    {
      v4 = HalpFullPmuHandle + 1;
      HalpFullPmuHandle = v4;
      if ( v4 == 3221225472LL )
      {
        v4 = 0x80000000LL;
        HalpFullPmuHandle = 0x80000000LL;
      }
      *a1 = v4;
      return 0LL;
    }
  }
  while ( (_DWORD)v3 )
  {
    v3 = (unsigned int)(v3 - 1);
    _InterlockedDecrement((volatile signed __int32 *)(KiProcessorBlock[v3] + 96));
  }
  return 3221225626LL;
}
