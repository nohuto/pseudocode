/*
 * XREFs of RtlCmEncodeMemIoResource
 * Callers:
 *     HalpReportResourceUsage
 *     IopInitializeResourceMap
 *     VslGetSecurePciDeviceBootConfiguration
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlCmEncodeMemIoResource(
        PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor,
        UCHAR Type,
        ULONGLONG Length,
        ULONGLONG Start)
{
  USHORT Flags; // dx
  ULONGLONG v6; // r9
  USHORT v7; // dx

  if ( ((Type - 3) & 0xFB) != 0 && (Type != 1 || Length > 0xFFFFFFFF) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Descriptor->u.Generic.Start.QuadPart = Start;
  if ( Type == 1 )
  {
    Descriptor->Type = 1;
LABEL_7:
    Descriptor->u.Generic.Length = Length;
    return 0;
  }
  Descriptor->Flags &= 0xF1FFu;
  Flags = Descriptor->Flags;
  if ( Length <= 0xFFFFFFFF )
  {
    Descriptor->Type = 3;
    goto LABEL_7;
  }
  if ( Length > 0xFFFFFFFF00LL )
  {
    if ( Length > 0xFFFFFFFF0000LL )
    {
      if ( Length <= 0xFFFFFFFF00000000uLL )
      {
        v6 = HIDWORD(Length);
        if ( Length == HIDWORD(Length) << 32 )
        {
          v7 = Flags | 0x800;
          goto LABEL_14;
        }
      }
    }
    else
    {
      LODWORD(v6) = Length >> 16;
      if ( Length == (unsigned __int64)(unsigned int)v6 << 16 )
      {
        v7 = Flags | 0x400;
        goto LABEL_14;
      }
    }
  }
  else
  {
    LODWORD(v6) = Length >> 8;
    if ( Length == (unsigned __int64)(unsigned int)v6 << 8 )
    {
      v7 = Flags | 0x200;
LABEL_14:
      Descriptor->Type = 7;
      Descriptor->u.Generic.Length = v6;
      Descriptor->Flags = v7;
      return 0;
    }
  }
  return STATUS_UNSUCCESSFUL;
}
