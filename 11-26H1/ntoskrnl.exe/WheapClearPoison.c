/*
 * XREFs of WheapClearPoison
 * Callers:
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     MmAddPhysicalMemory
 *     MmMapIoSpaceEx
 *     MmRemovePhysicalMemory
 *     MmUnmapIoSpace
 *     WheaLogInternalEvent
 */

__int64 __fastcall WheapClearPoison(PPHYSICAL_ADDRESS StartAddress)
{
  int v2; // ebx
  PVOID v3; // rax
  LARGE_INTEGER StartAddressa; // [rsp+20h] [rbp-40h] BYREF
  LARGE_INTEGER NumberOfBytes; // [rsp+28h] [rbp-38h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-30h] BYREF
  LONGLONG QuadPart; // [rsp+50h] [rbp-10h]

  NumberOfBytes.QuadPart = 4096LL;
  QuadPart = 0LL;
  StartAddressa = *StartAddress;
  StartAddressa.LowPart |= 1u;
  memset(&Entry, 0, sizeof(Entry));
  if ( MmRemovePhysicalMemory(&StartAddressa, &NumberOfBytes) >= 0 )
  {
    v3 = MmMapIoSpaceEx(*StartAddress, 0x40uLL, 4u);
    if ( v3 )
    {
      __asm { clzero }
      _mm_mfence();
      MmUnmapIoSpace(v3, 0x40uLL);
      v2 = 0;
    }
    else
    {
      v2 = -1073741823;
    }
    MmAddPhysicalMemory(StartAddress, &NumberOfBytes);
    if ( v2 >= 0 && KeGetCurrentIrql() <= 2u )
    {
      QuadPart = StartAddress->QuadPart;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 40;
      Entry.Header.Type = WheaEventLogEntryTypeWarning;
      Entry.Header.Id = WheaEventLogEntryIdClearedPoison;
      Entry.Header.OwnerTag = 541868360;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 8;
      WheaLogInternalEvent(&Entry);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v2;
}
