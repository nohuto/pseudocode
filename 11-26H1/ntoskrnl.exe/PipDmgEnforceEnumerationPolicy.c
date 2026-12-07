/*
 * XREFs of PipDmgEnforceEnumerationPolicy
 * Callers:
 *     PipCallDriverAddDevice
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     PiCslIsConsoleLocked
 *     PiDmaGuardQueueInsertEntry
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PiIommuIsPassthroughAllowedWhileConsoleLocked
 *     PipDmaGuardBlockAddDevice
 *     PipDmgReevaluateQueue
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 */

__int64 __fastcall PipDmgEnforceEnumerationPolicy(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbp
  int v2; // edi
  char v3; // bl
  int v5; // r14d
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  SIZE_T v10; // r9

  v1 = *(_QWORD *)(BugCheckParameter2 + 720);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 20);
  if ( PipDmaGuardPolicy != 1 )
  {
    if ( PipDmaGuardPolicy == 2 )
    {
      if ( !PiCslIsConsoleLocked() )
      {
        goto LABEL_8;
      }
    }
    else if ( PipDmaGuardPolicy != 3 )
    {
      __fastfail(5u);
    }
    v3 = !PiIommuIsDeviceSafeWhileConsoleLocked(v1);
    if ( !PiIommuIsPassthroughAllowedWhileConsoleLocked(v6) )
    {
      v2 = 1;
    }
  }
LABEL_8:
  result = PipDmgSetIommuDomainPolicyAndNotifyHal(BugCheckParameter2, v2, v3);
  if ( (int)result >= 0 )
  {
    if ( v3 )
    {
      return PipDmaGuardBlockAddDevice(BugCheckParameter2, v8, v9, v10);
    }
    else
    {
      if ( v5 != v2 && v2 == 1 )
      {
        PiDmaGuardQueueInsertEntry(*(PVOID *)(BugCheckParameter2 + 32), 4);
        PipDmgReevaluateQueue();
      }
      return 0LL;
    }
  }
  return result;
}
