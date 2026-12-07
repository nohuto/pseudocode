/*
 * XREFs of HalAllocateHardwareCounters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetFullPmuOwnership
 *     HalpReleasePmuAccessRequest
 *     HalpRequestPmuAccess
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

NTSTATUS __stdcall HalAllocateHardwareCounters(
        PGROUP_AFFINITY GroupAffinty,
        ULONG GroupCount,
        PPHYSICAL_COUNTER_RESOURCE_LIST ResourceList,
        PHANDLE CounterSetHandle)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  NTSTATUS FullPmuOwnership; // ebx
  int v13; // edx
  __int64 Group; // rcx
  unsigned int v15; // ebx
  ULONG ActiveProcessorCount; // edi
  unsigned int v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[33]; // [rsp+48h] [rbp-B8h] BYREF

  memset_0(&v19, 0, 0x108uLL);
  v18[0] = 0;
  if ( !CounterSetHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *CounterSetHandle = 0LL;
  FullPmuOwnership = HalpRequestPmuAccess(v9, v8, v10, v11);
  if ( FullPmuOwnership >= 0 )
  {
    if ( !GroupAffinty && !ResourceList )
    {
      FullPmuOwnership = HalpGetFullPmuOwnership((__int64 *)CounterSetHandle);
      if ( FullPmuOwnership >= 0 )
      {
        KeQueryActiveProcessorCountEx(0xFFFFu);
        v18[0] = 0x80000000;
        _InterlockedAdd(&dword_140FBD44C, 0x80000000);
      }
LABEL_21:
      HalpReleasePmuAccessRequest();
      return FullPmuOwnership;
    }
    v19 = 2097153LL;
    memset_0(v20, 0, 0x100uLL);
    if ( GroupAffinty )
    {
      v13 = 0;
      if ( GroupCount )
      {
        while ( 1 )
        {
          Group = GroupAffinty[v13].Group;
          if ( (unsigned __int16)v19 > (unsigned __int16)Group )
          {
            goto LABEL_12;
          }
          if ( WORD1(v19) > (unsigned __int16)Group )
          {
            break;
          }
LABEL_13:
          if ( ++v13 >= GroupCount )
          {
            goto LABEL_17;
          }
        }
        LOWORD(v19) = Group + 1;
LABEL_12:
        v20[Group] |= GroupAffinty[v13].Mask;
        goto LABEL_13;
      }
    }
    else
    {
      v15 = 0;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount )
      {
        do
        {
          KeAddProcessorAffinityEx((unsigned __int16 *)&v19, v15++);
        }
        while ( v15 < ActiveProcessorCount );
      }
    }
LABEL_17:
    if ( HalpProfileInterface[14] )
    {
      FullPmuOwnership = guard_dispatch_icall_no_overrides((__int64)&v19, ResourceList, CounterSetHandle, v18);
      if ( FullPmuOwnership >= 0 )
      {
        _InterlockedAdd(&dword_140FBD44C, v18[0]);
      }
    }
    else
    {
      FullPmuOwnership = STATUS_INSUFFICIENT_RESOURCES;
    }
    goto LABEL_21;
  }
  return FullPmuOwnership;
}
