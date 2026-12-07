/*
 * XREFs of PopAssociateThermalRequest
 * Callers:
 *     PoCreateThermalRequest
 * Callees:
 *     ExAllocatePool2
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PopAcquireCoolingInterface
 *     PopAcquireRwLockExclusive
 *     PopCleanCoolingExtension
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceThermalRequest
 *     PopGetDope
 *     PopRegisterCoolingExtensionProtection
 *     PopReleaseRwLock
 *     PopThermalUpdateTelemetryClientCount
 *     RtlDuplicateUnicodeString
 */

__int64 __fastcall PopAssociateThermalRequest(__int64 a1, void *a2, char a3)
{
  __int64 v6; // rbx
  void *v7; // rbp
  __int64 Dope; // rsi
  int v9; // edi
  char *Pool2; // rax
  _QWORD *v11; // rax
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  const UNICODE_STRING *v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rcx

  v6 = 0LL;
  v7 = 0LL;
  Dope = PopGetDope((__int64)a2);
  if ( !Dope )
  {
    goto LABEL_2;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCoolingExtensionLock);
  if ( *(_QWORD *)(Dope + 64) )
  {
    goto LABEL_38;
  }
  PopReleaseRwLock((signed __int64 *)&PopCoolingExtensionLock);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xD8uLL, 'loCP');
  v6 = (__int64)Pool2;
  if ( !Pool2 )
  {
LABEL_2:
    v9 = -1073741670;
    goto LABEL_30;
  }
  v11 = Pool2 + 16;
  *(_QWORD *)(v6 + 24) = v11;
  *v11 = v11;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
  }
  *(_BYTE *)(v6 + 82) = 100;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    ObfReferenceObjectWithTag(a2, 'gDoP');
  }
  *(_QWORD *)(v6 + 64) = a2;
  v9 = PopAcquireCoolingInterface(v6);
  if ( v9 < 0 )
  {
    goto LABEL_30;
  }
  *(_BYTE *)(v6 + 80) = 1;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(v6 + 64), 'gDoP');
    v7 = DeviceAttachmentBaseRefWithTag;
    if ( !DeviceAttachmentBaseRefWithTag
      || (v13 = *(const UNICODE_STRING **)(DeviceAttachmentBaseRefWithTag[39] + 40LL)) == 0LL )
    {
      v9 = -1073741816;
      goto LABEL_30;
    }
    v9 = RtlDuplicateUnicodeString(1u, v13 + 8, (PUNICODE_STRING)(v6 + 160));
    if ( v9 < 0 )
    {
      goto LABEL_30;
    }
  }
  if ( a3 )
  {
    v9 = PopRegisterCoolingExtensionProtection((char *)v6);
    if ( v9 < 0 )
    {
      goto LABEL_30;
    }
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCoolingExtensionLock);
  if ( *(_QWORD *)(Dope + 64) )
  {
LABEL_38:
    if ( a3 )
    {
      v9 = PopRegisterCoolingExtensionProtection(*(char **)(Dope + 64));
      if ( v9 < 0 )
      {
        PopReleaseRwLock((signed __int64 *)&PopCoolingExtensionLock);
        goto LABEL_30;
      }
    }
  }
  else
  {
    v14 = (__int64 *)qword_140F12088;
    if ( *(__int64 **)qword_140F12088 != &PopCoolingExtensionList )
    {
      goto LABEL_20;
    }
    *(_QWORD *)v6 = &PopCoolingExtensionList;
    *(_QWORD *)(v6 + 8) = v14;
    *v14 = v6;
    qword_140F12088 = v6;
    *(_QWORD *)(Dope + 64) = v6;
    PopDiagTraceCoolingExtension(v6, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_ADD);
    v6 = 0LL;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)(*(_QWORD *)(Dope + 64) + 32LL));
  v15 = *(_QWORD *)(Dope + 64);
  *(_QWORD *)(a1 + 32) = v15;
  v16 = *(__int64 **)(v15 + 24);
  if ( *v16 != v15 + 16 )
  {
LABEL_20:
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v15 + 16;
  *(_QWORD *)(a1 + 8) = v16;
  *v16 = a1;
  *(_QWORD *)(v15 + 24) = a1;
  *(_BYTE *)(a1 + 18) = 1;
  PopDiagTraceThermalRequest(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_ADD);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 152LL) )
  {
    PopThermalUpdateTelemetryClientCount(1);
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 144LL) )
  {
    *(_BYTE *)(a1 + 41) = 1;
  }
  PopReleaseRwLock((signed __int64 *)(*(_QWORD *)(Dope + 64) + 32LL));
  PopReleaseRwLock((signed __int64 *)&PopCoolingExtensionLock);
  v9 = 0;
LABEL_30:
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'gDoP');
  }
  if ( v6 )
  {
    PopCleanCoolingExtension(v6);
  }
  return (unsigned int)v9;
}
