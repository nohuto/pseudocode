/*
 * XREFs of IopLiveDumpCorralDpc
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpProcessCorralStateChange
 *     KiSaveProcessorControlState
 *     RtlCaptureContext2
 */

void __fastcall IopLiveDumpCorralDpc(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int ContextFlagsInit; // eax
  unsigned __int64 CompactionMaskInit; // rdx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int Number; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+24h] [rbp-14h]

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = 0LL;
  ContextFlagsInit = CurrentPrcb->ContextFlagsInit;
  Number = CurrentPrcb->Number;
  CurrentPrcb->Context->ContextFlags = ContextFlagsInit;
  CompactionMaskInit = CurrentPrcb->CompactionMaskInit;
  if ( CompactionMaskInit )
  {
    *(unsigned __int64 *)((char *)&CurrentPrcb->Context[1].P2Home + SLODWORD(CurrentPrcb->Context[1].P3Home)) = CompactionMaskInit | 0x8000000000000000uLL;
  }
  RtlCaptureContext2(CurrentPrcb->Context);
  KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v6);
  do
  {
    IopLiveDumpProcessCorralStateChange(a2, (__int64)&Number, v7, v8);
  }
  while ( (_DWORD)v10 != -1 );
}
