/*
 * XREFs of FsRtlValidateReparsePointBuffer
 * Callers:
 *     IopValidateJunctionTarget
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlValidateReparsePointBuffer(ULONG BufferLength, PREPARSE_DATA_BUFFER ReparseBuffer)
{
  signed int ReparseTag; // eax
  unsigned int ReparseDataLength; // ecx
  unsigned int v6; // r10d
  unsigned int v7; // edx
  NTSTATUS result; // eax
  USHORT v9; // dx
  USHORT v10; // ax
  USHORT SubstituteNameOffset; // r8
  USHORT SubstituteNameLength; // cx
  USHORT PrintNameLength; // r11
  USHORT PrintNameOffset; // r9

  if ( BufferLength - 8 > 0x3FF8 )
  {
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  ReparseTag = ReparseBuffer->ReparseTag;
  if ( (ReparseBuffer->ReparseTag & 0xFFF0000) != 0
    || (unsigned int)ReparseTag <= 2
    || (ReparseTag & 0xC0000000) == 0x40000000
    || (ReparseTag & 0x30000000) == 0x30000000
    || ReparseTag == -1610612711 )
  {
    return STATUS_IO_REPARSE_TAG_INVALID;
  }
  ReparseDataLength = ReparseBuffer->ReparseDataLength;
  v6 = ReparseDataLength + 8;
  v7 = ReparseDataLength + 24;
  if ( ReparseDataLength + 8 != BufferLength )
  {
    if ( v7 != BufferLength )
    {
      return STATUS_IO_REPARSE_DATA_INVALID;
    }
LABEL_15:
    if ( ReparseTag >= 0
      && !*(_DWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
      && !ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
      && !ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
      && !*((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15)
      || ReparseTag == -1610612733 )
    {
      return STATUS_IO_REPARSE_DATA_INVALID;
    }
    if ( ReparseTag != -1610612724 )
    {
      return 0;
    }
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  if ( ReparseTag >= 0 )
  {
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  if ( v7 == BufferLength )
  {
    goto LABEL_15;
  }
  if ( ReparseTag != -1610612733 )
  {
    if ( ReparseTag != -1610612724 )
    {
      return 0;
    }
    if ( ReparseDataLength < 0xC )
    {
      return STATUS_IO_REPARSE_DATA_INVALID;
    }
    SubstituteNameOffset = ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset;
    SubstituteNameLength = ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameLength;
    if ( (unsigned __int16)(SubstituteNameOffset + SubstituteNameLength) >= SubstituteNameOffset )
    {
      PrintNameLength = ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength;
      PrintNameOffset = ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset;
      if ( (unsigned __int16)(PrintNameOffset + PrintNameLength) >= PrintNameOffset )
      {
        if ( v6 >= (unsigned int)(unsigned __int16)(SubstituteNameOffset + SubstituteNameLength) + 20
          && v6 >= (unsigned int)(unsigned __int16)(PrintNameOffset + PrintNameLength) + 20
          && SubstituteNameLength
          && PrintNameLength )
        {
          result = 0;
          if ( (((unsigned __int8)PrintNameOffset | (unsigned __int8)(SubstituteNameOffset | PrintNameLength | SubstituteNameLength)) & 1) != 0 )
          {
            return STATUS_IO_REPARSE_DATA_INVALID;
          }
          return result;
        }
        return STATUS_IO_REPARSE_DATA_INVALID;
      }
    }
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( ReparseDataLength < 8 )
  {
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  v9 = ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameLength;
  v10 = ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength + v9;
  if ( v10 < v9 || (unsigned __int16)(v9 + 2) < v9 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
    || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != v9 + 2 )
  {
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  if ( ReparseDataLength == v10 + 12 )
  {
    return 0;
  }
  return STATUS_IO_REPARSE_DATA_INVALID;
}
