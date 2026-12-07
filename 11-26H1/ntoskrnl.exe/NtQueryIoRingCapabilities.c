/*
 * XREFs of NtQueryIoRingCapabilities
 * Callers:
 *     DifNtQueryIoRingCapabilitiesWrapper
 * Callees:
 *     IopExceptionFilter
 *     ProbeForWrite
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryIoRingCapabilities(SIZE_T IoRingCapabilitiesLength, PVOID IoRingCapabilities)
{
  char PreviousMode; // di

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (unsigned int)IoRingCapabilitiesLength < 0x14 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(IoRingCapabilities, (unsigned int)IoRingCapabilitiesLength, 1u);
    RtlWriteULongToUser(IoRingCapabilities, 400);
  }
  else
  {
    *(_DWORD *)IoRingCapabilities = 400;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser((_DWORD *)IoRingCapabilities + 1, 9);
  }
  else
  {
    *((_DWORD *)IoRingCapabilities + 1) = 9;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser((_DWORD *)IoRingCapabilities + 2, 2);
  }
  else
  {
    *((_DWORD *)IoRingCapabilities + 2) = 2;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser((_DWORD *)IoRingCapabilities + 3, 0x10000);
  }
  else
  {
    *((_DWORD *)IoRingCapabilities + 3) = 0x10000;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser((_DWORD *)IoRingCapabilities + 4, 0x20000);
  }
  else
  {
    *((_DWORD *)IoRingCapabilities + 4) = 0x20000;
  }
  return 0;
}
