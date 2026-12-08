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

_BOOL8 __fastcall KeAndGroupAffinityEx(struct _KAFFINITY_EX *a1, _GROUP_AFFINITY *a2, _GROUP_AFFINITY *a3)
{
  __int64 Group; // rax
  unsigned __int64 v4; // rax
  char v6; // [rsp+0h] [rbp-18h] BYREF

  if ( a3 )
  {
    *(_DWORD *)a3->Reserved = 0;
    a3->Reserved[2] = 0;
    a3->Group = a2->Group;
  }
  else
  {
    a3 = (_GROUP_AFFINITY *)&v6;
  }
  Group = a2->Group;
  if ( a1->Count <= (unsigned __int16)Group )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = a2->Mask & a1->Bitmap[Group];
  }
  a3->Mask = v4;
  return v4 != 0;
}
