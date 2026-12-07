/*
 * XREFs of PopDiagTraceThermalRequest
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopRundownThermalRequests
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PoStoreDiagnosticContext
 */

void __fastcall PopDiagTraceThermalRequest(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  void *v4; // rdi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rsi
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  unsigned __int64 *Pool2; // rax
  unsigned __int64 v9; // r15
  char *v10; // r12
  char *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  _WORD *v15; // rcx
  __int64 *v16; // rsi
  bool v17; // zf
  int v18; // ecx
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v22; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v23; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v24; // [rsp+44h] [rbp-BCh] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  char *v27; // [rsp+58h] [rbp-A8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  BOOL *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int16 *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  char *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  char *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  char *v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]

  v24 = 0;
  v4 = 0LL;
  v23 = 0;
  v5 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  NumberOfBytes = 0LL;
  v19 = 0;
  v26 = 0LL;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, a2) )
  {
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v6 = 0LL;
    }
    else
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                         *(_QWORD **)(*(_QWORD *)(a1 + 32) + 64LL),
                                         'gDoP');
      v4 = DeviceAttachmentBaseRefWithTag;
      if ( !DeviceAttachmentBaseRefWithTag )
      {
        goto LABEL_17;
      }
      v6 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
      if ( !v6 )
      {
        goto LABEL_17;
      }
    }
    PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, &NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
    v5 = Pool2;
    if ( Pool2 && (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, &NumberOfBytes) >= 0 )
    {
      v9 = v5[3];
      v10 = (char *)v5 + v5[2];
      v27 = (char *)v5 + v5[4];
      v11 = (char *)v5 + v9;
      v22 = NumberOfBytes - *((_WORD *)v5 + 16);
      v12 = -1LL;
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_WORD *)&v10[2 * v13] );
      v20 = v13;
      do
      {
        ++v12;
      }
      while ( *(_WORD *)&v11[2 * v12] );
      v21 = v12;
      if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = *(_QWORD *)(a1 + 32);
        v15 = (_WORD *)(v14 + 160);
        v16 = (__int64 *)(v14 + 168);
      }
      else
      {
        v15 = (_WORD *)(v6 + 128);
        v16 = (__int64 *)(v6 + 136);
      }
      v17 = *(_BYTE *)(a1 + 17) == 0;
      v23 = *v15 >> 1;
      v26 = a1;
      v24 = !v17;
      v19 = *(_BYTE *)(a1 + 16);
      UserData.Ptr = (ULONGLONG)&v19;
      v29 = &v24;
      v31 = &v26;
      v33 = &v23;
      v35 = &v20;
      v37 = &v21;
      v39 = &v22;
      *(_QWORD *)&UserData.Size = 1LL;
      v30 = 4LL;
      v32 = 8LL;
      v34 = 2LL;
      v36 = 2LL;
      v38 = 2LL;
      v40 = 2LL;
      v18 = (unsigned __int16)*v15;
      v41 = *v16;
      v44 = v10;
      v45 = 2 * v20;
      v42 = v18;
      v48 = 2 * v21;
      v50 = v27;
      v51 = v22;
      v43 = 0;
      v46 = 0;
      v47 = v11;
      v49 = 0;
      v52 = 0;
      EtwWrite(PopDiagHandle, a2, 0LL, 0xBu, &UserData);
    }
  }
LABEL_17:
  if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() && v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'gDoP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'PEVT');
  }
}
