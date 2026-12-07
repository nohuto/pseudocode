/*
 * XREFs of KiTpCompletion
 * Callers:
 *     KiTpHandleTrap
 * Callees:
 *     RtlIcCompleteInstruction
 */

__int64 __fastcall KiTpCompletion(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  struct _KPRCB *CurrentPrcb; // rax
  _KPRCB_TRACEPOINT_LOG *TracepointLog; // r8
  unsigned int LogIndex; // ecx
  _KPRCB_TRACEPOINT_LOG_ENTRY *v9; // rbx
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  TracepointLog = CurrentPrcb->TracepointLog;
  if ( !TracepointLog || CurrentPrcb->IpiFrozen || (KiBugCheckActive & 3) != 0 )
  {
    v9 = 0LL;
  }
  else
  {
    LogIndex = TracepointLog->LogIndex;
    v9 = &TracepointLog->Entries[(unsigned __int8)LogIndex];
    TracepointLog->LogIndex = LogIndex + 1;
    v9->OldPc = *(_QWORD *)(a3 + 248);
    v9->OldSp = *(_QWORD *)(a3 + 152);
  }
  result = RtlIcCompleteInstruction(a1, a2, a3, a4);
  if ( v9 )
  {
    v9->NewPc = *(_QWORD *)(a3 + 248);
    v9->NewSp = *(_QWORD *)(a3 + 152);
  }
  return result;
}
