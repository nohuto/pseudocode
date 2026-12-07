/*
 * XREFs of PopTraceThermalRequestActiveActivity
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
 *     PopDiagSnapActiveActivity
 *     PoStoreDiagnosticContext
 */

void __fastcall PopTraceThermalRequestActiveActivity(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v4; // rdi
  __int64 v5; // r14
  unsigned __int64 *Pool2; // rax
  unsigned __int64 v7; // r15
  char active; // al
  int v9; // r12d
  const WCHAR *v10; // r15
  __int64 v11; // rax
  int v12; // edx
  unsigned __int8 *v13; // rdx
  SIZE_T *p_NumberOfBytes; // rax
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  char v16[4]; // [rsp+34h] [rbp-CCh] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-B0h] BYREF
  int *v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h] BYREF
  int v24; // [rsp+8Ch] [rbp-74h]
  _BYTE v25[16]; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  SIZE_T *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int v32[10]; // [rsp+D0h] [rbp-30h] BYREF

  NumberOfBytes = 0LL;
  v15 = 0;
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
      goto LABEL_19;
    }
    v5 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( !v5 )
    {
      goto LABEL_19;
    }
  }
  PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, &NumberOfBytes);
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
  v2 = Pool2;
  if ( Pool2 )
  {
    if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, &NumberOfBytes) >= 0 )
    {
      v7 = v2[2];
      active = PopDiagSnapActiveActivity(a1 + 40, &v15, v16, (__int64)v32);
      v9 = v15;
      if ( v15 )
      {
        if ( active || PopThermalTelemetryVerbosity )
        {
          v10 = (const WCHAR *)((char *)v2 + v7);
          if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
            {
              v11 = *(_QWORD *)(a1 + 32);
              v12 = *(unsigned __int16 *)(v11 + 160);
              v22 = *(_QWORD *)(v11 + 168);
              v23 = v12;
              v20 = &v23;
              v21 = 2LL;
              v24 = 0;
              tlgCreate1Sz_wchar_t((__int64)v25, v10);
              v15 = v9;
              v26 = (SIZE_T *)&v15;
              v13 = (unsigned __int8 *)&dword_14004D734;
              LODWORD(NumberOfBytes) = v32[0];
              p_NumberOfBytes = &NumberOfBytes;
LABEL_18:
              v28 = p_NumberOfBytes;
              v30 = &v18;
              v27 = 4LL;
              v31 = 8LL;
              v29 = 4LL;
              v18 = 0x1000000LL;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, v13, 0LL, 0LL, 8u, &v19);
            }
          }
          else if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
          {
            v21 = 2LL;
            v20 = &v23;
            v22 = *(_QWORD *)(v5 + 136);
            v23 = *(unsigned __int16 *)(v5 + 128);
            v24 = 0;
            tlgCreate1Sz_wchar_t((__int64)v25, v10);
            LODWORD(NumberOfBytes) = v9;
            v26 = &NumberOfBytes;
            v13 = (unsigned __int8 *)byte_14004D6B9;
            v15 = v32[0];
            p_NumberOfBytes = (SIZE_T *)&v15;
            goto LABEL_18;
          }
        }
      }
    }
  }
LABEL_19:
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'PEVT');
  }
}
