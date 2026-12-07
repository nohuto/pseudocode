/*
 * XREFs of MiCreateWriteWatchView
 * Callers:
 *     MiCloneAncillaryVadInfo
 *     MiReserveUserMemoryPrepare
 * Callees:
 *     MiCreateVadEvent
 *     MiGetVadMandatoryPageSize
 *     MiReadVadFlags
 */

__int64 __fastcall MiCreateWriteWatchView(ULONG_PTR BugCheckParameter4, __int64 a2)
{
  unsigned int VadFlags; // eax
  unsigned __int64 VadMandatoryPageSize; // rax
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 result; // rax
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  VadFlags = MiReadVadFlags(a2);
  VadMandatoryPageSize = MiGetVadMandatoryPageSize(VadFlags);
  result = MiCreateVadEvent(
             BugCheckParameter4,
             v6,
             (~(VadMandatoryPageSize - 1) & (VadMandatoryPageSize + v5 - 1)) / VadMandatoryPageSize,
             4,
             0LL,
             &v8);
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(BugCheckParameter4 + 500), 0x8000u);
    return 0LL;
  }
  return result;
}
