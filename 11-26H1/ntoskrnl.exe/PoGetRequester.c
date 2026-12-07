/*
 * XREFs of PoGetRequester
 * Callers:
 *     PoCaptureReasonContext
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PopUnicodeStringDeepCopy
 *     PsGetSessionIdEx
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

NTSTATUS __fastcall PoGetRequester(char a1, void *a2, __int64 a3)
{
  __int64 ULongFromUser; // rdi
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int *Teb; // rdx
  _KPROCESS *Process; // rcx
  __int16 v8; // ax
  char v9; // al
  _KPROCESS *v10; // rbx
  __int64 v11; // r8
  NTSTATUS result; // eax

  if ( !a1 )
  {
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = a2;
    if ( a2 )
    {
      ObfReferenceObjectWithTag(a2, 'gDoP');
    }
    return 0;
  }
  ULongFromUser = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = (unsigned int *)CurrentThread->Teb;
  }
  if ( Teb )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].ReadyTime
      && (Process = KeGetCurrentThread()->ApcState.Process, Process[1].ReadyTime)
      && ((v8 = WORD2(Process[3].PerProcessorCycleTimes), v8 == 332) || v8 == 452 ? (v9 = 1) : (v9 = 0), v9) )
    {
      ULongFromUser = (unsigned int)RtlReadULongFromUser(Teb + 3032);
    }
    else
    {
      ULongFromUser = RtlReadULong64FromUser((__int64)(Teb + 1480));
    }
  }
  *(_DWORD *)a3 = (ULongFromUser != 0) + 1;
  v10 = KeGetCurrentThread()->ApcState.Process;
  *(_DWORD *)(a3 + 24) = v10[1].Header.WaitListHead.Flink;
  *(_DWORD *)(a3 + 28) = PsGetSessionIdEx((__int64)v10);
  result = PopUnicodeStringDeepCopy(
             (PUNICODE_STRING)(a3 + 8),
             (PCUNICODE_STRING)v10[1].LastRebalanceQpc,
             v11,
             0x78435250u);
  if ( result >= 0 )
  {
    *(_DWORD *)(a3 + 32) = ULongFromUser;
    return 0;
  }
  return result;
}
