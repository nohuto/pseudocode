/*
 * XREFs of PciFpbResourceDescriptorFindNextConsecutiveRange
 * Callers:
 *     PciFpbpAllocateBusNumber
 *     PciFpbpAssignDeviceConfiguredBusNumbers
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpRemoveBusNumbers
 * Callees:
 *     PciFpbGetFirstMemoryRangeStartAtHint
 */

__int64 __fastcall PciFpbResourceDescriptorFindNextConsecutiveRange(
        RTL_BITMAP *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        char a4)
{
  unsigned int SizeOfBitMap; // r10d
  unsigned int v7; // r10d
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  unsigned int **p_Buffer; // rcx
  __int64 *v12; // [rsp+20h] [rbp-18h] BYREF
  ULONG StartingRunIndex; // [rsp+40h] [rbp+8h] BYREF

  SizeOfBitMap = a1->SizeOfBitMap;
  StartingRunIndex = 0;
  v12 = 0LL;
  v7 = SizeOfBitMap - 1;
  if ( !v7 )
  {
    p_Buffer = &a1->Buffer;
    if ( a4 )
    {
      LODWORD(result) = RtlFindLastBackwardRunClear((PRTL_BITMAP)p_Buffer, a2, &StartingRunIndex);
    }
    else
    {
      LODWORD(result) = RtlFindNextForwardRunClear((PRTL_BITMAP)p_Buffer, a2, &StartingRunIndex);
    }
    if ( (_DWORD)result )
    {
      *a3 = StartingRunIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( v7 - 1 > 1 || !PciFpbGetFirstMemoryRangeStartAtHint((__int64 **)&a1->Buffer, a2, &v12, a4) )
  {
    return 0LL;
  }
  v8 = v12[3];
  v9 = v12[4];
  if ( a2 > v8 )
  {
    v8 = a2;
  }
  *a3 = v8;
  return v9 - v8 + 1;
}
