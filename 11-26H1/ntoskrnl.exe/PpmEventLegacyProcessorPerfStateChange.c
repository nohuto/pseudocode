/*
 * XREFs of PpmEventLegacyProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PpmFireWmiEvent
 */

__int64 __fastcall PpmEventLegacyProcessorPerfStateChange(struct _KPRCB *a1)
{
  _PROC_PERF_CONSTRAINT *Constraint; // r8
  int SelectedState; // esi
  unsigned int SelectedFrequency; // edi
  unsigned int SelectedPercent; // eax
  _PROC_PERF_DOMAIN *Domain; // rdx
  bool v7; // cf
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned int Number; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 GroupSetMember; // [rsp+58h] [rbp-20h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  v11 = 0LL;
  GroupSetMember = 0LL;
  SelectedState = Constraint->Selection.SelectedState;
  SelectedFrequency = Constraint->Selection.SelectedFrequency;
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    SelectedPercent = Constraint->Selection.SelectedPercent;
    Domain = a1->PowerState.CheckContext.Domain;
    *((_QWORD *)&v9 + 1) = 24LL;
    if ( SelectedPercent >= Domain->GuaranteedPercent )
    {
      SelectedPercent = Domain->GuaranteedPercent;
    }
    v7 = SelectedPercent < Domain->MinPerfPercent;
    DWORD1(v11) = SelectedFrequency;
    LODWORD(v11) = v7 + 1;
    DWORD2(v11) = Constraint->PreviousFrequency;
    GroupSetMember = a1->GroupSetMember;
    *(_QWORD *)&v9 = &v11;
    EtwTraceKernelEvent((__int64)&v9, 1u, 0x80008000, 4659, 0x501802u);
  }
  result = (unsigned int)WmiPerfStateEventEnabled;
  if ( WmiPerfStateEventEnabled )
  {
    Number = a1->Number;
    *(_QWORD *)((char *)&v9 + 4) = 0LL;
    LODWORD(v9) = SelectedState;
    HIDWORD(v9) = SelectedFrequency;
    return PpmFireWmiEvent((__int64)&a1->PowerState.WmiDispatchPtr, (__int128 *)&PPM_PERFSTATE_CHANGE_GUID, 0x14u, &v9);
  }
  return result;
}
