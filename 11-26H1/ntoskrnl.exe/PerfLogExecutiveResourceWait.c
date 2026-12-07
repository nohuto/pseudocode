/*
 * XREFs of PerfLogExecutiveResourceWait
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 * Callees:
 *     __security_check_cookie
 *     EtwpGetTrackingLockSlotForThread
 *     EtwTraceKernelEvent
 */

__int64 __fastcall PerfLogExecutiveResourceWait(unsigned int a1, __int64 a2, unsigned int a3)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v7; // rbx
  __int16 Group; // r15
  unsigned __int8 GroupIndex; // r12
  __int64 result; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  unsigned int v13; // [rsp+30h] [rbp-50h]
  __int128 v14; // [rsp+38h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+58h] [rbp-28h]
  _QWORD v17[2]; // [rsp+68h] [rbp-18h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = __rdtsc();
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  LOWORD(v13) = Group;
  HIWORD(v13) = GroupIndex;
  result = (__int64)EtwpGetTrackingLockSlotForThread(a2, a1 & 0xFFFF0000);
  v11 = result;
  if ( result )
  {
    ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
    if ( ((a1 - 65572) & 0xFFFFFFDF) != 0 )
    {
      if ( ((a1 - 66084) & 0xFFFFFFDF) == 0 )
      {
        if ( *(_DWORD *)(result + 32) == 4 && *(_WORD *)(result + 24) == Group && *(_BYTE *)(result + 26) == GroupIndex )
        {
          v12 = v7 - *(_QWORD *)result;
        }
        else
        {
          v12 = 0LL;
        }
        result = a3 / EtwpExecutiveResourceTimeout;
        if ( !(a3 % EtwpExecutiveResourceTimeout) )
        {
          *(_QWORD *)&v14 = 0LL;
          *((_QWORD *)&v16 + 1) = a1;
          *(_QWORD *)&v16 = a2;
          DWORD2(v15) = a3;
          *((_QWORD *)&v14 + 1) = v12;
          *(_QWORD *)&v15 = *(_QWORD *)v11;
          v17[1] = 48LL;
          HIDWORD(v15) = KeGetCurrentThread()[1].CurrentRunTime;
          v17[0] = &v14;
          return EtwTraceKernelEvent((unsigned int)v17, 1, 537001984, 1323, 23074818);
        }
      }
    }
    else
    {
      *(_DWORD *)(result + 32) = 4;
      *(_QWORD *)result = v7;
      result = v13;
      *(_DWORD *)(v11 + 24) = v13;
    }
  }
  return result;
}
