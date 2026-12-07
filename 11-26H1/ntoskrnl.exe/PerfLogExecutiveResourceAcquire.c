/*
 * XREFs of PerfLogExecutiveResourceAcquire
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpTryToAcquireResourceExclusiveLite
 * Callees:
 *     EtwpGetTrackingLockSlotForThread
 */

unsigned __int64 __fastcall PerfLogExecutiveResourceAcquire(int a1, __int64 a2, unsigned int a3, int a4)
{
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int64 v8; // rdi
  __int16 Group; // r15
  unsigned __int8 GroupIndex; // r12
  unsigned __int64 result; // rax
  _DWORD *v12; // rdx
  bool v13; // zf
  unsigned int v14; // [rsp+70h] [rbp+8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v8 = __rdtsc();
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  LOWORD(v14) = Group;
  HIWORD(v14) = GroupIndex;
  result = (unsigned __int64)EtwpGetTrackingLockSlotForThread(a2, a1 & 0xFFFF0000);
  v12 = (_DWORD *)result;
  if ( result )
  {
    ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
    if ( ((a1 - 65569) & 0xFFFFFFDF) != 0 )
    {
      if ( ((a1 - 65585) & 0xFFFFFFDF) == 0 )
      {
        if ( *(_DWORD *)(result + 32) )
        {
          if ( *(_DWORD *)(result + 36) < a3 )
          {
            *(_DWORD *)(result + 36) = a3;
          }
        }
        else
        {
          *(_QWORD *)(result + 8) = 2LL;
          *(_QWORD *)result = 1LL;
          result = v14;
          v12[6] = v14;
          v12[9] = a3;
          v12[11] = a4;
        }
        v12[8] = 1;
      }
    }
    else
    {
      v13 = *(_DWORD *)(result + 32) == 4;
      *(_QWORD *)(result + 8) = v8;
      if ( v13 )
      {
        if ( *(_WORD *)(result + 24) == Group && *(_BYTE *)(result + 26) == GroupIndex )
        {
          *(_QWORD *)result = v8 - *(_QWORD *)result;
        }
        else
        {
          *(_QWORD *)result = 1LL;
        }
      }
      else
      {
        *(_QWORD *)result = 0LL;
      }
      *(_DWORD *)(result + 32) = 1;
      result = v14;
      v12[6] = v14;
      v12[9] = a3;
      v12[11] = a4;
    }
  }
  return result;
}
