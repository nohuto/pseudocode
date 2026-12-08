/*
 * XREFs of DpiFdoQueryAdapterInfoIntegratedDisplay2
 * Callers:
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     ?Acquire@AUTO_ADAPTER_LOCK@@QEAAJXZ
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DpiDxgkDdiQueryMonitorDescriptor
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoQueryAdapterInfoIntegratedDisplay2(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _DEVICE_OBJECT *v4; // r15
  _DEVICE_OBJECT *v5; // r13
  char v6; // di
  DXGADAPTER *v7; // rcx
  char v8; // r12
  __int64 v9; // r8
  int v10; // eax
  int DeviceDescriptor; // ebx
  __int64 v12; // r8
  bool v13; // zf
  _DEVICE_OBJECT *v14; // rcx
  void *v15; // rax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // cl
  unsigned __int16 v20; // cx
  DXGADAPTER *v21; // rcx
  char v22; // di
  char v23; // r12
  int v24; // eax
  unsigned int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rcx
  DXGADAPTER *v28; // rcx
  char v29; // r12
  char v30; // r13
  int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // r8
  char v34; // dl
  DXGADAPTER *v35; // rcx
  char v36; // r12
  __int64 v37; // rax
  char v38; // si
  __int64 v39; // r8
  int v40; // eax
  __int64 v42; // [rsp+30h] [rbp-59h] BYREF
  __int16 v43; // [rsp+38h] [rbp-51h]
  int v44; // [rsp+40h] [rbp-49h] BYREF
  int v45; // [rsp+44h] [rbp-45h]
  __int64 v46; // [rsp+48h] [rbp-41h]
  struct _DXGKARG_QUERYADAPTERINFO v47; // [rsp+50h] [rbp-39h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v48; // [rsp+80h] [rbp-9h] BYREF
  int v49; // [rsp+F0h] [rbp+67h] BYREF
  int v50; // [rsp+F8h] [rbp+6Fh] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = (_DEVICE_OBJECT *)a1;
  v49 = *(_DWORD *)(a2 + 24);
  memset(&v47, 0, sizeof(v47));
  v5 = (_DEVICE_OBJECT *)a1;
  v42 = a1;
  v6 = 0;
  v7 = *(DXGADAPTER **)(v2 + 4032);
  v8 = 0;
  v43 = 0;
  if ( !DxgkIsAdapterCoreSyncAcquired(v7, 1) )
  {
    v10 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v42);
    DeviceDescriptor = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 985;
LABEL_4:
      v13 = HIBYTE(v43) == 0;
      goto LABEL_5;
    }
    v8 = HIBYTE(v43);
    v5 = (_DEVICE_OBJECT *)v42;
    v6 = v43;
  }
  *(_QWORD *)&v47.Type = 0LL;
  v47.pInputData = &v49;
  v15 = *(void **)(a2 + 104);
  *(&v47.InputDataSize + 1) = 0;
  v47.pOutputData = v15;
  *(_OWORD *)&v47.OutputDataSize = 0LL;
  v47.Type = DXGKQAITYPE_INTEGRATED_DISPLAY_DESCRIPTOR2;
  v47.InputDataSize = 4;
  v47.OutputDataSize = 128;
  v16 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v2 + 4032), &v47, v9);
  DeviceDescriptor = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry1(2LL, v16);
    WdLogGlobalForLineNumber = 1003;
    if ( !v8 )
    {
      return (unsigned int)DeviceDescriptor;
    }
    v14 = v5;
    goto LABEL_7;
  }
  if ( v8 )
  {
    DpiReleaseCoreSyncAccessSafe(v5, v6, v17);
  }
  v18 = *(_QWORD *)(a2 + 104);
  v19 = *(_BYTE *)(v18 + 123);
  if ( v19 == 1 )
  {
    v20 = *(_WORD *)(a2 + 92);
    *(_WORD *)(a2 + 94) = v20;
    *(_QWORD *)(a2 + 120) = 0LL;
    *(_WORD *)(a2 + 96) = 0;
    if ( v20 < 0x80u )
    {
      DeviceDescriptor = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1025;
      return (unsigned int)DeviceDescriptor;
    }
    if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
      && *(_QWORD *)(v2 + 6440) )
    {
      v21 = *(DXGADAPTER **)(v2 + 4032);
      v42 = (__int64)v4;
      v22 = 0;
      v43 = 0;
      v23 = 0;
      if ( !DxgkIsAdapterCoreSyncAcquired(v21, 1) )
      {
        v24 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v42);
        DeviceDescriptor = v24;
        if ( v24 < 0 )
        {
          WdLogSingleEntry1(2LL, v24);
          WdLogGlobalForLineNumber = 1074;
          goto LABEL_4;
        }
        v23 = HIBYTE(v43);
        v22 = v43;
        v4 = (_DEVICE_OBJECT *)v42;
      }
      DxgkAcquireAdapterOpmI2CSync(*(_QWORD *)(v2 + 4032));
      KeWaitForSingleObject(*(PVOID *)(a2 + 72), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v2 + 4032), 1);
      v25 = *(_DWORD *)(a2 + 24);
      v45 = *(unsigned __int16 *)(a2 + 94);
      v46 = *(_QWORD *)(a2 + 112);
      v44 = 1;
      DeviceDescriptor = DpiDxgkDdiQueryMonitorDescriptor(v2, v25, &v44);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v2 + 4032));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 72), 0);
      DxgkReleaseAdapterOpmI2CSync(*(_QWORD *)(v2 + 4032));
      if ( v23 )
      {
        DpiReleaseCoreSyncAccessSafe(v4, v22, v26);
      }
    }
    else
    {
      v27 = *(_QWORD *)(v2 + 4032);
      v45 = *(unsigned __int16 *)(a2 + 94);
      v46 = *(_QWORD *)(a2 + 112);
      v44 = 0;
      DxgkAcquireAdapterDdiSync(v27, 1);
      DeviceDescriptor = DpiDxgkDdiQueryDeviceDescriptor(
                           v2,
                           *(_QWORD *)(v2 + 40),
                           *(_QWORD *)(v2 + 48),
                           *(_DWORD *)(a2 + 24),
                           (unsigned int *)&v44);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v2 + 4032));
    }
    if ( DeviceDescriptor < 0 )
    {
      WdLogSingleEntry1(2LL, DeviceDescriptor);
      WdLogGlobalForLineNumber = 1109;
    }
    return (unsigned int)DeviceDescriptor;
  }
  if ( v19 != 2 )
  {
    WdLogSingleEntry2(2LL, *(unsigned __int8 *)(v18 + 123), *(unsigned int *)(a2 + 24));
    WdLogGlobalForLineNumber = 1213;
    return (unsigned int)-1073741811;
  }
  *(_WORD *)(a2 + 96) = *(_WORD *)(a2 + 92);
  *(_WORD *)(a2 + 94) = 0;
  *(_QWORD *)(a2 + 112) = 0LL;
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(v2 + 6440) )
  {
    v28 = *(DXGADAPTER **)(v2 + 4032);
    v42 = (__int64)v4;
    v29 = 0;
    v43 = 0;
    v30 = 0;
    if ( !DxgkIsAdapterCoreSyncAcquired(v28, 1) )
    {
      v31 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v42);
      DeviceDescriptor = v31;
      if ( v31 < 0 )
      {
        WdLogSingleEntry1(2LL, v31);
        v13 = HIBYTE(v43) == 0;
        WdLogGlobalForLineNumber = 1168;
        goto LABEL_5;
      }
      v30 = HIBYTE(v43);
      v29 = v43;
      v4 = (_DEVICE_OBJECT *)v42;
    }
    DxgkAcquireAdapterOpmI2CSync(*(_QWORD *)(v2 + 4032));
    KeWaitForSingleObject(*(PVOID *)(a2 + 72), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*(_QWORD *)(v2 + 4032), 1);
    v32 = *(_DWORD *)(a2 + 24);
    v45 = *(unsigned __int16 *)(a2 + 96);
    v46 = *(_QWORD *)(a2 + 120);
    v44 = 2;
    DeviceDescriptor = DpiDxgkDdiQueryMonitorDescriptor(v2, v32, &v44);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v2 + 4032));
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 72), 0);
    DxgkReleaseAdapterOpmI2CSync(*(_QWORD *)(v2 + 4032));
    if ( !v30 )
    {
LABEL_44:
      if ( DeviceDescriptor < 0 )
      {
        WdLogSingleEntry1(2LL, DeviceDescriptor);
        WdLogGlobalForLineNumber = 1205;
      }
      return (unsigned int)DeviceDescriptor;
    }
    v34 = v29;
LABEL_43:
    DpiReleaseCoreSyncAccessSafe(v4, v34, v33);
    goto LABEL_44;
  }
  v35 = *(DXGADAPTER **)(v2 + 4032);
  v36 = 0;
  v50 = *(_DWORD *)(a2 + 24);
  v44 = *(unsigned __int16 *)(a2 + 96);
  v45 = 0;
  v37 = *(_QWORD *)(a2 + 120);
  v38 = 0;
  v46 = v37;
  v48.pInputData = &v50;
  v48.pOutputData = &v44;
  *(_QWORD *)&v48.Type = 20LL;
  *(_QWORD *)&v48.InputDataSize = 4LL;
  *(_QWORD *)&v48.Flags.0 = 0LL;
  HIDWORD(v48.hKmdProcessHandle) = 0;
  v48.OutputDataSize = 16;
  v42 = (__int64)v4;
  v43 = 0;
  if ( DxgkIsAdapterCoreSyncAcquired(v35, 1) )
  {
LABEL_41:
    DeviceDescriptor = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v2 + 4032), &v48, v39);
    if ( !v36 )
    {
      goto LABEL_44;
    }
    v34 = v38;
    goto LABEL_43;
  }
  v40 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v42);
  DeviceDescriptor = v40;
  if ( v40 >= 0 )
  {
    v36 = HIBYTE(v43);
    v38 = v43;
    v4 = (_DEVICE_OBJECT *)v42;
    goto LABEL_41;
  }
  WdLogSingleEntry1(2LL, v40);
  v13 = HIBYTE(v43) == 0;
  WdLogGlobalForLineNumber = 1143;
LABEL_5:
  if ( !v13 )
  {
    v14 = (_DEVICE_OBJECT *)v42;
LABEL_7:
    DpiReleaseCoreSyncAccessSafe(v14, v43, v12);
  }
  return (unsigned int)DeviceDescriptor;
}
