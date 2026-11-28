/*
 * XREFs of IPSecNotifyStatusHndlr @ 0x140275CF4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1402734AC (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecNotifyStatusHndlr(unsigned int a1, unsigned int *a2)
{
  __int64 v4; // rbx
  _DWORD *v5; // rcx
  __int64 v7; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecNotifyStatusHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( v4 )
    goto LABEL_7;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
  v4 = IPSecLookupInboundSaBySPI(a2[1], &v9);
  if ( !v4 )
  {
    v7 = v9;
    if ( (unsigned int)(*(_DWORD *)(v9 + 116) - 1) <= 1 )
    {
      IPSecUpdateNegotiationStatusToEndpoints(v9, *a2);
      *(_DWORD *)(v7 + 312) = *a2;
    }
  }
  if ( gWfpPerProContext )
  {
    v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v5 == 4 )
      *v5 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v4 )
LABEL_7:
    WfpReportErrorIPSec(v4, (int)"IPSecNotifyStatusHndlr", 716);
  return v4;
}
