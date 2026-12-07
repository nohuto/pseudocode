/*
 * XREFs of RtlIoDecodeMemIoResource
 * Callers:
 *     IopGenericScoreRequirement
 *     IopGenericUnpackRequirement
 *     PnpFilterResourceRequirementsList
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall RtlIoDecodeMemIoResource(
        PIO_RESOURCE_DESCRIPTOR Descriptor,
        PULONGLONG Alignment,
        PULONGLONG MinimumAddress,
        PULONGLONG MaximumAddress)
{
  USHORT Flags; // ax
  ULONGLONG result; // rax
  ULONGLONG v7; // rcx

  if ( ((Descriptor->Type - 1) & 0xFD) != 0 )
  {
    Flags = Descriptor->Flags;
    if ( (Flags & 0x200) != 0 )
    {
      result = (unsigned __int64)Descriptor->u.Port.Length << 8;
      v7 = (unsigned __int64)Descriptor->u.Port.Alignment << 8;
    }
    else if ( (Flags & 0x400) != 0 )
    {
      result = (unsigned __int64)Descriptor->u.Port.Length << 16;
      v7 = (unsigned __int64)Descriptor->u.Port.Alignment << 16;
    }
    else if ( (Flags & 0x800) != 0 )
    {
      result = (unsigned __int64)Descriptor->u.Port.Length << 32;
      v7 = (unsigned __int64)Descriptor->u.Port.Alignment << 32;
    }
    else
    {
      result = 0LL;
      v7 = 0LL;
    }
  }
  else
  {
    result = Descriptor->u.Port.Length;
    v7 = Descriptor->u.Port.Alignment;
  }
  if ( Alignment )
  {
    *Alignment = v7;
  }
  if ( MinimumAddress )
  {
    *MinimumAddress = Descriptor->u.Port.MinimumAddress.QuadPart;
  }
  if ( MaximumAddress )
  {
    *MaximumAddress = Descriptor->u.Interrupt.TargetedProcessors;
  }
  return result;
}
