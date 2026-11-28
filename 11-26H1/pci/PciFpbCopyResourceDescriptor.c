/*
 * XREFs of PciFpbCopyResourceDescriptor @ 0x140081490
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14006E3B0 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x14009F1A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     PciFpbCopyMemoryRange @ 0x14008226C (PciFpbCopyMemoryRange.c)
 */

__int64 __fastcall PciFpbCopyResourceDescriptor(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 8), (PRTL_BITMAP)(a2 + 8), 0);
    return 0LL;
  }
  else if ( (unsigned int)(*(_DWORD *)a1 - 2) < 2 )
  {
    return PciFpbCopyMemoryRange(a1 + 8, a2 + 8);
  }
  else
  {
    return 3221225485LL;
  }
}
