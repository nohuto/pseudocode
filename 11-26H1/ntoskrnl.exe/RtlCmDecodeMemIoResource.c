/*
 * XREFs of RtlCmDecodeMemIoResource
 * Callers:
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     IopGenericUnpackResource
 *     PnpCmResourcesToIoResources
 *     PnpFilterResourceRequirementsList
 *     PnpIsRangeWithin
 *     PnprAddMemoryResources
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall RtlCmDecodeMemIoResource(PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor, PULONGLONG Start)
{
  ULONGLONG result; // rax
  USHORT Flags; // r8

  if ( ((Descriptor->Type - 1) & 0xFD) != 0 )
  {
    Flags = Descriptor->Flags;
    if ( (Flags & 0x200) != 0 )
    {
      result = (unsigned __int64)Descriptor->u.Generic.Length << 8;
    }
    else if ( (Flags & 0x400) != 0 )
    {
      result = (unsigned __int64)Descriptor->u.Generic.Length << 16;
    }
    else
    {
      result = 0LL;
      if ( (Flags & 0x800) != 0 )
      {
        result = (unsigned __int64)Descriptor->u.Generic.Length << 32;
      }
    }
  }
  else
  {
    result = Descriptor->u.Generic.Length;
  }
  if ( Start )
  {
    *Start = Descriptor->u.Generic.Start.QuadPart;
  }
  return result;
}
