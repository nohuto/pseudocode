/*
 * XREFs of PopDiagTraceCoolingExtension
 * Callers:
 *     PopAssociateThermalRequest
 *     PopCoolingExtensionPnpNotification
 *     PopDeactiveThermalRequest
 *     PopDisableCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PopRundownThermalRequests
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PopDiagTraceCoolingExtension(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  void *v4; // rbx
  _WORD *v5; // rdx
  __int64 *v6; // r8
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  __int64 v8; // rax
  bool v9; // zf
  BOOL v10; // eax
  BOOL v11; // eax
  int v12; // ecx
  LONG_PTR result; // rax
  char v14; // [rsp+30h] [rbp-59h] BYREF
  __int16 v15; // [rsp+34h] [rbp-55h] BYREF
  BOOL v16; // [rsp+38h] [rbp-51h] BYREF
  BOOL v17; // [rsp+3Ch] [rbp-4Dh] BYREF
  BOOL v18; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  BOOL *v21; // [rsp+60h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  char *v23; // [rsp+70h] [rbp-19h]
  __int64 v24; // [rsp+78h] [rbp-11h]
  BOOL *v25; // [rsp+80h] [rbp-9h]
  __int64 v26; // [rsp+88h] [rbp-1h]
  __int64 *v27; // [rsp+90h] [rbp+7h]
  __int64 v28; // [rsp+98h] [rbp+Fh]
  __int16 *v29; // [rsp+A0h] [rbp+17h]
  __int64 v30; // [rsp+A8h] [rbp+1Fh]
  __int64 v31; // [rsp+B0h] [rbp+27h]
  int v32; // [rsp+B8h] [rbp+2Fh]
  int v33; // [rsp+BCh] [rbp+33h]

  v18 = 0;
  v4 = 0LL;
  v17 = 0;
  v15 = 0;
  v16 = 0;
  v14 = 0;
  v19 = 0LL;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, a2) )
  {
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v5 = (_WORD *)(a1 + 160);
      v6 = (__int64 *)(a1 + 168);
LABEL_8:
      v9 = *(_QWORD *)(a1 + 144) == 0LL;
      v15 = *v5 >> 1;
      v10 = !v9;
      v19 = a1;
      v9 = *(_QWORD *)(a1 + 152) == 0LL;
      v17 = v10;
      v11 = !v9;
      *(_QWORD *)&UserData.Size = 4LL;
      v9 = *(_BYTE *)(a1 + 81) == 0;
      v16 = v11;
      v22 = 4LL;
      v18 = !v9;
      v14 = *(_BYTE *)(a1 + 82);
      UserData.Ptr = (ULONGLONG)&v16;
      v21 = &v17;
      v23 = &v14;
      v25 = &v18;
      v27 = &v19;
      v29 = &v15;
      v24 = 1LL;
      v26 = 4LL;
      v28 = 8LL;
      v30 = 2LL;
      v12 = (unsigned __int16)*v5;
      v31 = *v6;
      v32 = v12;
      v33 = 0;
      EtwWrite(PopDiagHandle, a2, 0LL, 7u, &UserData);
      goto LABEL_9;
    }
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 64), 'gDoP');
    v4 = DeviceAttachmentBaseRefWithTag;
    if ( DeviceAttachmentBaseRefWithTag )
    {
      v8 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
      if ( v8 )
      {
        v5 = (_WORD *)(v8 + 128);
        v6 = (__int64 *)(v8 + 136);
        goto LABEL_8;
      }
    }
  }
LABEL_9:
  result = Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    if ( v4 )
    {
      return ObfDereferenceObjectWithTag(v4, 'gDoP');
    }
  }
  return result;
}
