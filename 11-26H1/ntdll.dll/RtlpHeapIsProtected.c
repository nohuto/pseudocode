/*
 * XREFs of RtlpHeapIsProtected
 * Callers:
 *     RtlpEnumProcessHeaps
 *     RtlpHpStackTraceHeapDisable
 *     RtlpLockHeapForClone
 *     RtlpQueryExtendedHeapInformation
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpUnlockHeapForClone
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHeapIsProtected(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    return (*(_WORD *)(a1 + 30) & 2) != 0;
  }
  else
  {
    return *(_BYTE *)(a1 + 563) & 1;
  }
}
