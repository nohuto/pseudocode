/*
 * XREFs of MmInitializeHandBuiltProcess2
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocateProcessVads
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeLockedPagesTracking
 *     MiInsertProcessVads
 */

__int64 __fastcall MmInitializeHandBuiltProcess2(_KPROCESS *BugCheckParameter1)
{
  _QWORD *ProcessVads; // rax
  int inserted; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v5, 0, sizeof(v5));
  MiGetWsAndMakePageTablesNx();
  BugCheckParameter1[2].ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v5);
  ProcessVads = MiAllocateProcessVads((__int64)BugCheckParameter1, 0LL);
  if ( ProcessVads )
  {
    inserted = MiInsertProcessVads((ULONG_PTR)BugCheckParameter1, ProcessVads);
  }
  else
  {
    inserted = -1073741801;
  }
  KiUnstackDetachProcess((__int64)v5, 0);
  if ( inserted >= 0 && (MmTrackLockedPages & 0x10000001) == 1 )
  {
    MiInitializeLockedPagesTracking((__int64)BugCheckParameter1);
  }
  return (unsigned int)inserted;
}
