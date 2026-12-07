/*
 * XREFs of MiCommitRequestFailed
 * Callers:
 *     MiChargeFullProcessCommitment
 * Callees:
 *     _tlgKeywordOn
 *     KeRequestTerminationProcess
 *     MiLogCommitRequestFailed
 */

void __fastcall MiCommitRequestFailed(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d

  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000001000LL) )
  {
    MiLogCommitRequestFailed(v3, a1, v4, v5);
  }
  if ( CurrentThread->ApcStateIndex != 1
    && (CurrentThread->MiscFlags & 0x400) == 0
    && (*(_DWORD *)(a1 + 500) & 0x100) != 0 )
  {
    KeRequestTerminationProcess((__int64)CurrentThread, 1);
  }
}
