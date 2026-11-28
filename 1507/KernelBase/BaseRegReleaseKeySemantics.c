/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18004F204
 * Callers:
 *     EnumTableAddKey @ 0x18004CD84 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18004E738 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800C3BD4 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
