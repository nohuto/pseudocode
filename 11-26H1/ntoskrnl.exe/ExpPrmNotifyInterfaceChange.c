/*
 * XREFs of ExpPrmNotifyInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpAcquirePrmInterface
 *     ExpPrmWaitForForZeroActiveCount
 *     memset_0
 *     RtlFreeAnsiString
 */

__int64 __fastcall ExpPrmNotifyInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rax
  signed __int32 v5; // esi

  v2 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( v2 )
  {
    v3 = 0;
    v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
    }
    if ( !v4 )
    {
      v5 = _InterlockedCompareExchange(&ExPrmContext, 0, 2);
      if ( UnicodeString.Buffer )
      {
        RtlFreeAnsiString(&UnicodeString);
      }
      if ( v5 == 2 )
      {
        ExpPrmWaitForForZeroActiveCount();
        guard_dispatch_icall_no_overrides(qword_140EFF6C0);
        memset_0(dword_140EFF6B8, 0, 0x40uLL);
      }
    }
  }
  else
  {
    v3 = ExpAcquirePrmInterface(*((UNICODE_STRING **)NotificationStructure + 5), 1, dword_140EFF6B8);
    if ( v3 >= 0 )
    {
      _InterlockedExchange(&ExPrmContext, 2);
    }
    else
    {
      _InterlockedExchange(&ExPrmContext, 0);
    }
  }
  return (unsigned int)v3;
}
