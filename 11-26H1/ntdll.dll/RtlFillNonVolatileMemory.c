/*
 * XREFs of RtlFillNonVolatileMemory
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlFillMemoryNonTemporal
 *     RtlFlushNonVolatileMemory
 */

DWORD RtlFillNonVolatileMemory(PVOID NvToken, void *NvDestination, SIZE_T Size, const BYTE Value, DWORD Flags)
{
  DWORD v9; // eax
  DWORD v10; // ebx
  DWORD v11; // ebx

  if ( ((unsigned __int8)NvToken & 1) == 0 )
  {
    return -1073741811;
  }
  v9 = Flags & 3;
  if ( v9 == 1 || (Flags & 2) != 0 && Size < 8 )
  {
    v11 = 0;
    if ( v9 == 1 )
    {
      v11 = (Flags & 0x100) != 0;
    }
    memset_thunk_772440563353939046(NvDestination, Value, Size);
    return RtlFlushNonVolatileMemory(NvToken, NvDestination, Size, v11);
  }
  else
  {
    v10 = 0;
    if ( (Flags & 2) != 0 )
    {
      RtlFillMemoryNonTemporal(NvDestination, Size, Value);
    }
    else
    {
      memset_thunk_772440563353939046(NvDestination, Value, Size);
    }
  }
  return v10;
}
