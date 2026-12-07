/*
 * XREFs of RtlIoEncodeMemIoResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlIoEncodeMemIoResource(
        PIO_RESOURCE_DESCRIPTOR Descriptor,
        UCHAR Type,
        ULONGLONG Length,
        ULONGLONG Alignment,
        ULONGLONG MinimumAddress,
        ULONGLONG MaximumAddress)
{
  USHORT Flags; // dx
  ULONGLONG v8; // r10
  ULONGLONG i; // r8
  ULONGLONG v10; // rax
  ULONGLONG v11; // r8
  USHORT v12; // dx
  ULONGLONG v13; // rax
  ULONGLONG v14; // r8
  ULONGLONG v15; // rax
  ULONGLONG v16; // r8

  if ( ((Type - 3) & 0xFB) != 0 && (Type != 1 || Length > 0xFFFFFFFF || Alignment > 0xFFFFFFFF) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *(_OWORD *)&Descriptor->u.BusNumber.MaxBusNumber = __PAIR128__(MaximumAddress, MinimumAddress);
  if ( Type == 1 )
  {
    Descriptor->Type = 1;
LABEL_8:
    Descriptor->u.Port.Length = Length;
    Descriptor->u.Port.Alignment = Alignment;
    return 0;
  }
  Descriptor->Flags &= 0xF1FFu;
  Flags = Descriptor->Flags;
  if ( Length <= 0xFFFFFFFF )
  {
    if ( Alignment <= 0xFFFFFFFF )
    {
      Descriptor->Type = 3;
      goto LABEL_8;
    }
LABEL_14:
    LODWORD(v8) = Length >> 8;
    if ( Length == (unsigned __int64)(unsigned int)v8 << 8 && Alignment <= 0xFFFFFFFF00LL )
    {
      for ( i = Alignment >> 8; Alignment != (unsigned __int64)(unsigned int)i << 8; i = v11 >> 7 )
      {
        v10 = Alignment;
        v11 = Alignment;
        Alignment *= 2LL;
        if ( Alignment < v10 )
        {
          return STATUS_UNSUCCESSFUL;
        }
      }
      v12 = Flags | 0x200;
LABEL_21:
      Descriptor->Type = 7;
      Descriptor->u.Port.Length = v8;
      Descriptor->u.Port.Alignment = i;
      Descriptor->Flags = v12;
      return 0;
    }
    return STATUS_UNSUCCESSFUL;
  }
  if ( Length <= 0xFFFFFFFF00LL )
  {
    goto LABEL_14;
  }
  if ( Length > 0xFFFFFFFF0000LL )
  {
    if ( Length <= 0xFFFFFFFF00000000uLL )
    {
      v8 = HIDWORD(Length);
      if ( Length == HIDWORD(Length) << 32 && Alignment <= 0xFFFFFFFF00000000uLL )
      {
        for ( i = HIDWORD(Alignment); Alignment != (unsigned __int64)(unsigned int)i << 32; i = v16 >> 31 )
        {
          v15 = Alignment;
          v16 = Alignment;
          Alignment *= 2LL;
          if ( Alignment < v15 )
          {
            return STATUS_UNSUCCESSFUL;
          }
        }
        v12 = Flags | 0x800;
        goto LABEL_21;
      }
    }
  }
  else
  {
    LODWORD(v8) = Length >> 16;
    if ( Length == (unsigned __int64)(unsigned int)v8 << 16 && Alignment <= 0xFFFFFFFF0000LL )
    {
      for ( i = Alignment >> 16; Alignment != (unsigned __int64)(unsigned int)i << 16; i = v14 >> 15 )
      {
        v13 = Alignment;
        v14 = Alignment;
        Alignment *= 2LL;
        if ( Alignment < v13 )
        {
          return STATUS_UNSUCCESSFUL;
        }
      }
      v12 = Flags | 0x400;
      goto LABEL_21;
    }
  }
  return STATUS_UNSUCCESSFUL;
}
