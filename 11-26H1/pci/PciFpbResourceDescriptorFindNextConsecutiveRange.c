/*
 * XREFs of PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140025A74
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14006E3B0 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbpAllocateBusNumber @ 0x1400819CC (PciFpbpAllocateBusNumber.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x140081B08 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x14009F1A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x140033C4C (PciFpbGetFirstMemoryRangeStartAtHint.c)
 */

__int64 __fastcall PciFpbResourceDescriptorFindNextConsecutiveRange(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        char a4)
{
  int v4; // r10d
  int v7; // r10d
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  _RTL_BITMAP *v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONG StartingRunIndex; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  StartingRunIndex = 0;
  v12[0] = 0LL;
  v7 = v4 - 1;
  if ( !v7 )
  {
    v11 = (_RTL_BITMAP *)(a1 + 2);
    if ( a4 )
      LODWORD(result) = RtlFindLastBackwardRunClear(v11, a2, &StartingRunIndex);
    else
      LODWORD(result) = RtlFindNextForwardRunClear(v11, a2, &StartingRunIndex);
    if ( (_DWORD)result )
    {
      *a3 = StartingRunIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( (unsigned int)(v7 - 1) > 1 || !(unsigned __int8)PciFpbGetFirstMemoryRangeStartAtHint(a1 + 2, a2, v12) )
    return 0LL;
  v8 = *(_QWORD *)(v12[0] + 24LL);
  v9 = *(_QWORD *)(v12[0] + 32LL);
  if ( a2 > v8 )
    v8 = a2;
  *a3 = v8;
  return v9 - v8 + 1;
}
