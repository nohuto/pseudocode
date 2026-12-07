/*
 * XREFs of KasanTrackAddressNoInline
 * Callers:
 *     KasanDriverLoadImageInternal
 *     KasanInitSystem
 *     KcsanMarkAddressIgnored
 *     MiCreateKernelStackSlow
 *     MiInitializeKasan
 *     MiInitializeSharedUserData
 *     MiMapContiguousMemory
 *     MmAllocateIsrStack
 *     RtlpHpEnvAllocVA
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     MmKasanCommitRegion
 */

__int64 __fastcall KasanTrackAddressNoInline(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  if ( !a2 )
  {
    return 0LL;
  }
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return 3221225711LL;
  }
  if ( a1 + a2 < a1 )
  {
    return 3221225621LL;
  }
  if ( a3 <= (unsigned __int16)KeNumberNodes )
  {
    return MmKasanCommitRegion(
             KasaniShadow + ((a1 + 0x800000000000LL) >> 3),
             KasaniShadow + ((a1 - (((_BYTE)a2 - 1) & 7) + 0x800000000006LL + a2) >> 3),
             a3);
  }
  return 3221225713LL;
}
