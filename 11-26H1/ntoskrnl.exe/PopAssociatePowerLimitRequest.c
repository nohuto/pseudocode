/*
 * XREFs of PopAssociatePowerLimitRequest
 * Callers:
 *     PoCreatePowerLimitRequest
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PopAcquirePowerLimitInterface
 *     PopAcquireRwLockExclusive
 *     PopCleanPowerLimitExtension
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopGetDope
 *     PopQueryPowerLimitAttributes
 *     PopRegisterTargetDeviceProtection
 *     PopReleaseRwLock
 *     PopThermalUpdateTelemetryClientCount
 */

__int64 __fastcall PopAssociatePowerLimitRequest(__int64 a1, __int64 a2)
{
  __int64 Dope; // rbp
  int PowerLimitAttributes; // edi
  __int64 v6; // rbx
  char *Pool2; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  PVOID v11; // rax
  PVOID v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rcx
  unsigned int i; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx

  Dope = PopGetDope(a2);
  if ( !Dope )
  {
    return (unsigned int)-1073741670;
  }
  v6 = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
  if ( *(_QWORD *)(Dope + 72) )
  {
    goto LABEL_11;
  }
  PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'mlPP');
  v6 = (__int64)Pool2;
  if ( Pool2 )
  {
    v8 = Pool2 + 16;
    *(_QWORD *)(v6 + 24) = v8;
    *v8 = v8;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 56) = a2;
    PowerLimitAttributes = PopAcquirePowerLimitInterface(v6);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_22;
    }
    PowerLimitAttributes = PopQueryPowerLimitAttributes(v6);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_22;
    }
    PowerLimitAttributes = PopRegisterTargetDeviceProtection((char *)v6);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_22;
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
    if ( !*(_QWORD *)(Dope + 72) )
    {
      v9 = (__int64 *)qword_140F12098;
      if ( *(__int64 **)qword_140F12098 != &PopPowerLimitExtensionList )
      {
        goto LABEL_14;
      }
      *(_QWORD *)v6 = &PopPowerLimitExtensionList;
      *(_QWORD *)(v6 + 8) = v9;
      *v9 = v6;
      qword_140F12098 = v6;
      *(_QWORD *)(Dope + 72) = v6;
      *(_BYTE *)(v6 + 48) = 1;
      PopDiagTracePowerLimitExtension(v6, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_EXTENSION_ADD);
      v6 = 0LL;
    }
LABEL_11:
    PopAcquireRwLockExclusive((struct _KTHREAD *)(*(_QWORD *)(Dope + 72) + 32LL));
    v10 = *(unsigned int *)(*(_QWORD *)(Dope + 72) + 72LL);
    *(_DWORD *)(a1 + 32) = v10;
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v10, 'mlPP');
    *(_QWORD *)(a1 + 40) = v11;
    if ( v11
      && (v12 = ExAllocatePool2(POOL_FLAG_PAGED, 104LL * *(unsigned int *)(a1 + 32), 'mlPP'),
          (*(_QWORD *)(a1 + 56) = v12) != 0LL) )
    {
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(Dope + 72);
      v13 = *(_QWORD *)(Dope + 72);
      v14 = *(__int64 **)(v13 + 24);
      if ( *v14 != v13 + 16 )
      {
LABEL_14:
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v13 + 16;
      *(_QWORD *)(a1 + 8) = v14;
      *v14 = a1;
      *(_QWORD *)(v13 + 24) = a1;
      memmove(*(void **)(a1 + 40), *(const void **)(*(_QWORD *)(a1 + 64) + 88LL), 16LL * *(unsigned int *)(a1 + 32));
      for ( i = 0;
            i < *(_DWORD *)(a1 + 32);
            *(_QWORD *)(104 * v17 + *(_QWORD *)(a1 + 56)) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
      {
        v16 = 2LL * i;
        v17 = i++;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v16 + 8) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v16 + 12) = -1;
      }
      *(_BYTE *)(a1 + 16) = 1;
      *(_BYTE *)(a1 + 48) = 1;
      PopThermalUpdateTelemetryClientCount(1);
      PopDiagTracePowerLimitRequest(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_REQUEST_ADD);
      PopReleaseRwLock((signed __int64 *)(*(_QWORD *)(Dope + 72) + 32LL));
      PowerLimitAttributes = 0;
    }
    else
    {
      v18 = *(_QWORD *)(Dope + 72);
      if ( v18 )
      {
        PopReleaseRwLock((signed __int64 *)(v18 + 32));
      }
      PowerLimitAttributes = -1073741670;
    }
    PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
    if ( !v6 )
    {
      return (unsigned int)PowerLimitAttributes;
    }
LABEL_22:
    PopCleanPowerLimitExtension((_QWORD *)v6);
    return (unsigned int)PowerLimitAttributes;
  }
  return (unsigned int)-1073741670;
}
