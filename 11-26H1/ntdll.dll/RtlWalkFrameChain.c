/*
 * XREFs of RtlWalkFrameChain
 * Callers:
 *     EtwpWriteToPrivateBuffers
 *     RtlCaptureStackBackTrace
 * Callees:
 *     RtlpWalkFrameChain
 */

ULONG RtlWalkFrameChain(PVOID *Callers, ULONG Count, ULONG Flags)
{
  ULONG v3; // r8d
  int v4; // eax
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]

  if ( (Flags & 0xFFFF00FF) != 0 )
  {
    return 0;
  }
  v3 = Flags >> 8;
  if ( v3 > 0xFE || Count == -1 )
  {
    return 0;
  }
  v4 = RtlpWalkFrameChain((__int64)Callers, Count + 1, v3, v3 + 1, v6);
  return (v4 == 0) + v4 - 1;
}
