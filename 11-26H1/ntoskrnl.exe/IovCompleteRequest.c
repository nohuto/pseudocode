/*
 * XREFs of IovCompleteRequest
 * Callers:
 *     IofCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     CarReportRuleViolationFromNt
 *     IopfCompleteRequest
 *     IopPerfCompleteRequest
 *     IovpCompleteRequest1
 *     IovpLogStackTrace
 *     memset_0
 */

void __fastcall IovCompleteRequest(IRP *BugCheckParameter3, char a2)
{
  ULONG_PTR CancelRoutine; // r8
  ULONG_PTR Status; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char Control; // al
  _OWORD v8[2]; // [rsp+40h] [rbp-59h] BYREF
  void *v9; // [rsp+60h] [rbp-39h]
  _QWORD v10[3]; // [rsp+68h] [rbp-31h] BYREF
  PIO_COMPLETION_ROUTINE CompletionRoutine; // [rsp+80h] [rbp-19h]
  __int128 v12; // [rsp+88h] [rbp-11h]
  __int128 v13; // [rsp+98h] [rbp-1h]
  __int128 v14; // [rsp+A8h] [rbp+Fh]
  __int128 v15; // [rsp+B8h] [rbp+1Fh]
  PVOID Context; // [rsp+C8h] [rbp+2Fh]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset_0(v10, 0, 0x68uLL);
  v9 = 0LL;
  memset(v8, 0, sizeof(v8));
  IovpLogStackTrace((__int64)BugCheckParameter3);
  if ( (MmVerifierData & 0x10) != 0 && !IovpDisabledWithoutReboot )
  {
    if ( BugCheckParameter3->CurrentLocation > (char)(BugCheckParameter3->StackCount + 1)
      || BugCheckParameter3->Type != 6 )
    {
      CarReportRuleViolationFromNt(0x44u, (ULONG_PTR)BugCheckParameter3, 0x310uLL, 0LL, 0LL, 4, 0LL);
    }
    CancelRoutine = (ULONG_PTR)BugCheckParameter3->CancelRoutine;
    if ( CancelRoutine )
    {
      CarReportRuleViolationFromNt(0xC9u, 7uLL, CancelRoutine, (ULONG_PTR)BugCheckParameter3, 0LL, 4, 0LL);
    }
    Status = BugCheckParameter3->IoStatus.Status;
    if ( (_DWORD)Status == 259 || (_DWORD)Status == -1 )
    {
      CarReportRuleViolationFromNt(0xC9u, 6uLL, Status, (ULONG_PTR)BugCheckParameter3, 0LL, 4, 0LL);
    }
    if ( KeGetCurrentIrql() > 2u )
    {
      CarReportRuleViolationFromNt(0xC9u, 0xEuLL, KeGetCurrentIrql(), (ULONG_PTR)BugCheckParameter3, 0LL, 4, 0LL);
    }
  }
  v9 = retaddr;
  IovpCompleteRequest1((unsigned __int64)BugCheckParameter3, a2, (__int64)v8);
  if ( (!IovpDisabledWithoutReboot || *(_QWORD *)&v8[0])
    && BugCheckParameter3->CurrentLocation <= BugCheckParameter3->StackCount )
  {
    CurrentStackLocation = BugCheckParameter3->Tail.Overlay.CurrentStackLocation;
    v10[2] = v8;
    v10[1] = CurrentStackLocation->Context;
    v10[0] = CurrentStackLocation;
    v12 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    v13 = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    v14 = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota + 6);
    v15 = *(_OWORD *)&CurrentStackLocation->FileObject;
    Context = CurrentStackLocation->Context;
    Control = CurrentStackLocation->Control;
    if ( BugCheckParameter3->IoStatus.Status >= 0 )
    {
      if ( (Control & 0x40) != 0 )
      {
        goto LABEL_24;
      }
    }
    else if ( Control < 0 )
    {
      goto LABEL_24;
    }
    if ( !BugCheckParameter3->Cancel || (Control & 0x20) == 0 )
    {
      CompletionRoutine = 0LL;
      CurrentStackLocation->Control |= 0xE0u;
LABEL_20:
      CurrentStackLocation->CompletionRoutine = (PIO_COMPLETION_ROUTINE)IovpLocalCompletionRoutine;
      CurrentStackLocation->Context = v10;
      goto LABEL_13;
    }
LABEL_24:
    CompletionRoutine = CurrentStackLocation->CompletionRoutine;
    goto LABEL_20;
  }
LABEL_13:
  if ( (IopFunctionPointerMask & 2) != 0 )
  {
    IopPerfCompleteRequest((__int64)BugCheckParameter3, a2);
  }
  else
  {
    IopfCompleteRequest(BugCheckParameter3, a2);
  }
}
