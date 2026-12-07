/*
 * XREFs of NvmeControllerPerfStateTransition
 * Callers:
 *     NvmeAdapterActiveCondition
 *     NvmeControllerMaxOperationalPower
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall NvmeControllerPerfStateTransition(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  void *Context; // r8
  __int64 v6; // rcx
  _PO_FX_PERF_STATE_CHANGE *v7; // r9
  POHANDLE v8; // rcx

  v1 = 0;
  v2 = a1 + 128;
  if ( !(unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline()
    || (v3 = *(_QWORD *)(*(_QWORD *)v2 + 160LL)) != 0 && *(_QWORD *)(v3 + 8) && *(_DWORD *)(*(_QWORD *)v2 + 84LL) == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)v2 + 160LL);
    if ( (*(_DWORD *)(v4 + 176) & 4) != 0 )
    {
      Context = (void *)*(unsigned __int8 *)(v4 + 183);
      v6 = *(_QWORD *)(v4 + 8);
      if ( *(_BYTE *)(v4 + 182) != (_BYTE)Context
        && !_interlockedbittestandset((volatile signed __int32 *)(v4 + 212), 0) )
      {
        v7 = (_PO_FX_PERF_STATE_CHANGE *)(v6 + 96);
        *(_DWORD *)(v6 + 104) = (_DWORD)Context;
        v8 = *(POHANDLE *)v6;
        v7->Set = 0;
        PoFxIssueComponentPerfStateChange(v8, 0, 0, v7, Context);
        return 1;
      }
    }
  }
  return v1;
}
