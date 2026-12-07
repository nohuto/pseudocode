/*
 * XREFs of PciFpbCopyResourceDescriptor
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpRemoveBusNumbers
 * Callees:
 *     PciFpbCopyMemoryRange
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
    return PciFpbCopyMemoryRange((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  }
  else
  {
    return 3221225485LL;
  }
}
