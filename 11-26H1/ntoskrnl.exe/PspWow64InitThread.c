/*
 * XREFs of PspWow64InitThread
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspWow64GetSharedInformation
 *     PspWow64InitThreadGuestx86
 *     PsWow64GetProcessMachine
 *     PsWow64GetProcessNtdllType
 *     RtlInitializeExtendedContext2
 *     RtlpArchContextFlagFromMachine
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64InitThread(_KPROCESS *BugCheckParameter1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdi
  unsigned __int16 ProcessNtdllType; // ax
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rsi
  ULONG64 CpuAreaEnabledFeatures; // rax
  unsigned __int16 ProcessMachine; // [rsp+30h] [rbp-98h]
  ULONG ContextFlags[3]; // [rsp+34h] [rbp-94h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h]
  __int64 v20; // [rsp+50h] [rbp-78h]
  _OWORD v21[3]; // [rsp+58h] [rbp-70h] BYREF

  v20 = a4;
  v19 = a2;
  memset(v21, 0, sizeof(v21));
  v7 = 0;
  ContextEx = 0LL;
  ProcessMachine = PsWow64GetProcessMachine((__int64)BugCheckParameter1);
  ContextFlags[0] = RtlpArchContextFlagFromMachine(ProcessMachine);
  if ( !ContextFlags[0] )
  {
    return 3221225485LL;
  }
  v8 = a3[31];
  if ( v8 == qword_140FC2570 )
  {
    ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)BugCheckParameter1);
    v8 = *((_QWORD *)PspWow64GetSharedInformation(ProcessNtdllType) + 4);
  }
  v10 = a3[16];
  v11 = a3[17];
  v12 = *(_QWORD *)(a2 + 40);
  v13 = *(_QWORD *)(v19 + 16);
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v21);
  *(_QWORD *)(v20 + 5256) = v13;
  *(_DWORD *)v13 = ProcessMachine << 16;
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)ContextFlags);
  RtlInitializeExtendedContext2((PCONTEXT)(v13 + 4), ContextFlags[0], &ContextEx, CpuAreaEnabledFeatures);
  if ( ProcessMachine == 332 )
  {
    PspWow64InitThreadGuestx86((__int64)BugCheckParameter1, (__int64)ContextEx, v8, v12, v10, v11);
  }
  else
  {
    v7 = -1073741811;
    ContextFlags[1] = -1073741811;
  }
  KiUnstackDetachProcess((__int64)v21, 0);
  return v7;
}
