/*
 * XREFs of KeAndGroupAffinityEx
 * Callers:
 *     HalSendNMI
 *     KeQueryLogicalProcessorRelationship
 *     PnpSetDeviceAffinityThread
 *     PpmEventDomainPerfStateChange
 *     PpmEventTraceProcessorPerformanceDomainRundown
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeAndGroupAffinityEx(_WORD *a1, __int64 a2, char *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char v6; // [rsp+0h] [rbp-18h] BYREF

  if ( a3 )
  {
    *(_DWORD *)(a3 + 10) = 0;
    *((_WORD *)a3 + 7) = 0;
    *((_WORD *)a3 + 4) = *(_WORD *)(a2 + 8);
  }
  else
  {
    a3 = &v6;
  }
  v3 = *(unsigned __int16 *)(a2 + 8);
  if ( *a1 <= (unsigned __int16)v3 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)a2 & *(_QWORD *)&a1[4 * v3 + 4];
  }
  *(_QWORD *)a3 = v4;
  return v4 != 0;
}
