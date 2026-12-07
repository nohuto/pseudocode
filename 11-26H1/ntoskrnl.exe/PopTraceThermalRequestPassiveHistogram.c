/*
 * XREFs of PopTraceThermalRequestPassiveHistogram
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDiagSnapPassiveHistogram
 *     PoStoreDiagnosticContext
 */

void __fastcall PopTraceThermalRequestPassiveHistogram(__int64 a1)
{
  __int64 *v2; // rbx
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v4; // rdi
  __int64 v5; // r14
  unsigned __int64 *Pool2; // rax
  __int64 v7; // r8
  const WCHAR *v8; // r15
  __int64 v9; // rax
  int v10; // edx
  char *v11; // rdx
  SIZE_T NumberOfBytes[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-C0h] BYREF
  int *v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+7Ch] [rbp-84h]
  _BYTE v19[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  void *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  _BYTE v24[96]; // [rsp+B0h] [rbp-50h] BYREF

  NumberOfBytes[0] = 0LL;
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = 0LL;
    v5 = 0LL;
  }
  else
  {
    v2 = 0LL;
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                       *(_QWORD **)(*(_QWORD *)(a1 + 32) + 64LL),
                                       'gDoP');
    v4 = DeviceAttachmentBaseRefWithTag;
    if ( !DeviceAttachmentBaseRefWithTag )
    {
      goto LABEL_18;
    }
    v5 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( !v5 )
    {
      goto LABEL_18;
    }
  }
  PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, NumberOfBytes);
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'PEVT');
  v2 = (__int64 *)Pool2;
  if ( Pool2
    && (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, NumberOfBytes) >= 0
    && (PopDiagSnapPassiveHistogram(a1 + 40, (__int64)v24, v2[2]) || PopThermalTelemetryVerbosity) )
  {
    v8 = (const WCHAR *)((char *)v2 + v7);
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v9 = *(_QWORD *)(a1 + 32);
        v10 = *(unsigned __int16 *)(v9 + 160);
        v16 = *(_QWORD *)(v9 + 168);
        v17 = v10;
        v14 = &v17;
        v15 = 2LL;
        v18 = 0;
        tlgCreate1Sz_wchar_t((__int64)v19, v8);
        v11 = byte_14004D023;
LABEL_17:
        v21 = 84LL;
        v22 = &PopThermalTrackingThresholds;
        v20 = v24;
        v23 = 21LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)v11, 0LL, 0LL, 7u, &v13);
      }
    }
    else if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v15 = 2LL;
      v14 = &v17;
      v16 = *(_QWORD *)(v5 + 136);
      v17 = *(unsigned __int16 *)(v5 + 128);
      v18 = 0;
      tlgCreate1Sz_wchar_t((__int64)v19, v8);
      v11 = &byte_14004D7AF;
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'PEVT');
  }
}
