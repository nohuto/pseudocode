/*
 * XREFs of RtlWriteNonVolatileMemory
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlCopyMemoryNonTemporal
 *     RtlFlushNonVolatileMemory
 */

DWORD RtlWriteNonVolatileMemory(PVOID NvToken, void *NvDestination, const void *Source, SIZE_T Size, DWORD Flags)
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
    memmove(NvDestination, Source, Size);
    return RtlFlushNonVolatileMemory(NvToken, NvDestination, Size, v11);
  }
  else
  {
    v10 = 0;
    if ( (Flags & 2) != 0 )
    {
      RtlCopyMemoryNonTemporal(NvDestination, Source, Size);
    }
    else
    {
      memmove(NvDestination, Source, Size);
    }
  }
  return v10;
}
