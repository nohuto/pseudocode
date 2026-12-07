/*
 * XREFs of PopPropogateCoolingChange
 * Callers:
 *     PopCoolingExtensionPnpNotification
 *     PopDeactiveThermalRequest
 *     PopDisableCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PoSetThermalActiveCooling
 *     PoSetThermalPassiveCooling
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtensionActiveUpdate
 *     PopDiagTraceCoolingExtensionPassiveUpdate
 *     PopPropogateCoolingChangeV2
 *     PopReleaseRwLock
 */

void __fastcall PopPropogateCoolingChange(__int64 a1, char a2)
{
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  char v6; // si
  unsigned __int8 v7; // di
  __int64 *i; // rdx
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  _KEVENT *v11; // rcx
  _KEVENT *v12; // rcx

  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopPropogateCoolingChangeV2(a1, a2, v4, v5);
    return;
  }
  if ( *(_BYTE *)(a1 + 83) )
  {
    *(_BYTE *)(a1 + 83) = 0;
    return;
  }
  do
  {
    while ( 1 )
    {
      v6 = 0;
      v7 = 100;
      if ( *(_BYTE *)(a1 + 80) )
      {
        for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); i = (__int64 *)*i )
        {
          if ( *((_BYTE *)i + 18) )
          {
            v9 = *((_BYTE *)i + 16);
            if ( v9 >= v7 )
            {
              v9 = v7;
            }
            v7 = v9;
            if ( *((_BYTE *)i + 17) )
            {
              v6 = 1;
            }
          }
        }
      }
      if ( v7 == *(_BYTE *)(a1 + 82) )
      {
        break;
      }
      *(_BYTE *)(a1 + 82) = v7;
      *(_BYTE *)(a1 + 83) = 1;
      PopReleaseRwLock((signed __int64 *)(a1 + 32));
      PopDiagTraceCoolingExtensionPassiveUpdate(a1);
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v7);
      PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 32));
      if ( *(_BYTE *)(a1 + 83) )
      {
        *(_BYTE *)(a1 + 83) = 0;
        break;
      }
    }
    if ( v6 == *(_BYTE *)(a1 + 81) )
    {
      goto LABEL_19;
    }
    *(_BYTE *)(a1 + 81) = v6;
    *(_BYTE *)(a1 + 83) = 1;
    PopReleaseRwLock((signed __int64 *)(a1 + 32));
    PopDiagTraceCoolingExtensionActiveUpdate(a1);
    LOBYTE(v10) = v6;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v10);
    PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 32));
  }
  while ( !*(_BYTE *)(a1 + 83) );
  *(_BYTE *)(a1 + 83) = 0;
LABEL_19:
  v11 = *(_KEVENT **)(a1 + 96);
  if ( v11 )
  {
    KeSetEvent(v11, 0, 0);
  }
  v12 = *(_KEVENT **)(a1 + 88);
  if ( v12 )
  {
    KeSetEvent(v12, 0, 0);
  }
}
